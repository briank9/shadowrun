// STATUS: MATCH
// DOES: [Menus] Removes the texts about the search for a public match.
// NAME: CPublicMatch_Connecting::DestroySearchTexts
typedef void* HXUIOBJ;
int __stdcall Handle_IsLiveEntry(HXUIOBJ h);
int __stdcall Api_ResolveAndUnlink(HXUIOBJ h);
long __stdcall Handle_ValidateAndFinalize(HXUIOBJ h);

inline void ReleaseHandle(HXUIOBJ& h)
{
    if (h == 0 || Handle_IsLiveEntry(h)) {
        Api_ResolveAndUnlink(h);
        if (Handle_ValidateAndFinalize(h) >= 0)
            h = 0;
    }
}

struct XuiScene {
    char pad_0[0x35134];
    HXUIOBJ h[7];
    void Release_XuiHandles();
};

// FUNCTION: 00437060
void XuiScene::Release_XuiHandles()
{
    ReleaseHandle(h[0]);
    ReleaseHandle(h[1]);
    ReleaseHandle(h[2]);
    ReleaseHandle(h[3]);
    ReleaseHandle(h[4]);
    ReleaseHandle(h[5]);
    ReleaseHandle(h[6]);
}
