# Operation Clean Sweep terrain regression

Tested on Apple M1 Pro, Chrome WebGPU (Metal), 1920 × 1080 High,
AA off, view distance 1. The initial menu surface is 800 × 600.
Each gameplay readback contained 8,294,400 bytes of RGBA.

Choose USMC Assault in singleplayer and deploy at the ring northeast of
Airfield. Walk between the runways until the player dot is about 65 pixels
right and 4 pixels below the deployment ring on the 1080p map. Face east.
The palms are on the left, the gap in the mountain ridge near center and
the second runway crosses the view. Align using landmarks since spawn
positions and walking distances vary. Tilt down (95 mouse units on the
test profile), then pan right in ten 17-unit steps, sampling every 15 frames.

Run `node tools/check_airfield.mjs path/to/*.rgba` on the raw captures.
It flags every pixel with all RGB channels below 5 in the fixed strip
[350,1650) × [300,595). Inspect flagged locations for foreground objects.
The check assumes this view and does not identify objects on its own.

## Findings

ZFillLightmap writes depth with LESS. FullDetail adds color with LESSEQUAL.
The translated FullDetail height used a separate subtraction after scaling
and translation. The sampled scale was 0.0024999999441206455 and translation
was zero. Replacing only the split expression with the depth pass expression
removed all 470 flagged pixels in a stationary frame. The integrated fix
uses explicit fma in both paths and keeps the translation. No depth bias,
depth state or alpha test was changed. Recheck the generated instruction
patterns when updating D9WG.

| Run | Frames | Flagged pixels |
| --- | ---: | ---: |
| Original right pan | 10 | 2254 |
| Same session, both height forms normalized, right pan | 10 | 0 |
| Fresh Chrome with 2802a84, right pan | 10 | 0 |
| Fresh Chrome, reverse pan | 10 | 1 |
| Fresh Chrome, continuous right and left movement plus settle | 13 | 0 |

The reverse pan flag at (412,302) was RGB (4,4,3) on a foreground palm leaf.
No terrain clusters remained in the sampled views. The fresh run ended at
4290 presents with no GPU errors or shader translation failures. These
are sampled frames from independent passes, not a lockstep replay.
