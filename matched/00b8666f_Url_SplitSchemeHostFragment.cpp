// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Cuts a locator into its parts: transport in front of "://", path, and the part in the package after "#"; an error without "://".
// NAME: XuiLocator_Split
#include <wchar.h>

// FUNCTION: 00b8666f
int __stdcall Url_SplitSchemeHostFragment(wchar_t* url, wchar_t** scheme,
                                          wchar_t** host, wchar_t** fragment) {
    if (!url)
        return 0x80300012;
    wchar_t* split = wcsstr(url, L"://");
    if (!split)
        return 0x80300012;
    *split = 0;
    *scheme = url;
    *host = split + 3;
    wchar_t* marker = wcschr(*host, L'#');
    if (marker) {
        if (marker[1])
            *marker = 0;
        *fragment = marker + 1;
    } else {
        *fragment = 0;
    }
    return 0;
}
