// Scope is restricted to one release directory. Only wrap documents and
// worker scripts. Never buffer or modify range requests or WASM streams.
self.addEventListener('install',event=>event.waitUntil(self.skipWaiting()))
self.addEventListener('activate',event=>event.waitUntil(self.clients.claim()))
self.addEventListener('fetch',event=>{
    const request=event.request
    if(!request.url.startsWith(self.registration.scope)||
       !['document','worker','sharedworker'].includes(request.destination))return
    event.respondWith(fetch(request).then(response=>{
        const headers=new Headers(response.headers)
        headers.set('Cross-Origin-Opener-Policy','same-origin')
        headers.set('Cross-Origin-Embedder-Policy','require-corp')
        return new Response(response.body,{status:response.status,headers})
    }))
})
