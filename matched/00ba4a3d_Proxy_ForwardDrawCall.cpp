// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Passes a loaded texture with its name on to the texture cache of the menus.
// NAME: XuiTextureCache_AddTexture
// Proxy: forwards 4 stdcall args to the draw slot of the object returned by the global provider (vtable slot 3 -> slot 4).
extern void** g_provider;

// FUNCTION: 00ba4a3d
void __stdcall Proxy_ForwardDrawCall(int a, int b, int c, int d)
{
    void* t = ((void* (__stdcall*)(void*))((*(void***)g_provider)[3]))(g_provider);
    ((void (__stdcall*)(void*, int, int, int, int))((*(void***)t)[4]))(t, a, b, c, d);
}
