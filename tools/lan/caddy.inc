# Import inside the site block, alongside the existing fallback handle.
handle /bf2-signal {
    reverse_proxy 127.0.0.1:8789 {
        header_up X-BF2-Address {http.request.remote.host}
    }
}
