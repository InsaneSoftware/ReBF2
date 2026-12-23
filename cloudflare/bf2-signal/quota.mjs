// Use account-wide daily totals from the dashboard, including other Workers.
// DO requests must be billable requests, not raw WebSocket message counts.
import {readFileSync} from 'node:fs'
const limits={workers:100000,requests:100000,gbSeconds:13000,rowsRead:5000000,rowsWritten:100000}
const usage=JSON.parse(readFileSync(process.argv[2]||0,'utf8'))
for(const [name,limit] of Object.entries(limits)){
    const n=usage[name]
    if(!Number.isFinite(n)||n<0)throw Error('Missing or invalid total: '+name)
    const warn=n>=limit*.8
    console.log(warn?'ALERT':'OK',name,n,'/',limit,(100*n/limit).toFixed(1)+'%')
    if(warn)process.exitCode=2
}
