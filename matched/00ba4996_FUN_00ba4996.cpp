// STATUS: MATCH - wrong parameter count (ret N of the original), (object, out args), COM calls
// FLAGS: /O1 /Gy
// DOES: [Rendering] Hands out statistics: two counters of a drawing context (+0xE0, +0xE4) and number and memory of the textures in the cache.
// NAME: XuiRender_GetTextureStatistics
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)
struct ComCreateArgs { int a, b; };
struct ComDevice { virtual int __stdcall v0() = 0; virtual int __stdcall v1() = 0; virtual int __stdcall v2() = 0; virtual int __stdcall v3() = 0; virtual int __stdcall v4() = 0; virtual int __stdcall v5() = 0; virtual int __stdcall v6() = 0; virtual int __stdcall GetArgs(ComCreateArgs* out) = 0; };
struct ComDeviceOwner { virtual int __stdcall v0() = 0; virtual int __stdcall v1() = 0; virtual int __stdcall v2() = 0; virtual ComDevice* __stdcall GetDevice() = 0; };
struct ComDeviceUser { ComDeviceOwner* owner; char pad4[0xdc]; int e0, e4; };
// FUNCTION: 00ba4996
int __stdcall ComDeviceUser_GetArgs(ComDeviceUser* p, ComCreateArgs* out) {
    if (p == 0) return 0x80070057; if (out == 0) return 0x80070057; memset(out, 0, 4); *out = *(ComCreateArgs*)&p->e0; p->owner->GetDevice()->GetArgs(out); return 0;
}
