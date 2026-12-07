# Renderer notes (for the future Vulkan port)

Facts about the Elemental engine / DirectX::Rasterizer layer, collected while matching. Offsets are into the object.

- **Elemental::EnvMap** (dtor 00550c60): texture handle at +0x154 and a refcounted file-name string at +0x160. Its base dtor 0x565ae0 is unmatched; that base has a handle at +0x10.
- **Elemental::SortedPrimitive** (vf01 Load 005735e0): sort buffer {data, count} at +0xe0, shorts at +0xe8 and +0xea, flag bytes at +0xec and +0xed.
- **Elemental::RasterizerElemental** (dtor 0057eb90): derives from DirectX::Rasterizer (0x24 bytes). It has four resource handles at +0x24..+0x30 (roles unknown) and its ctor is at 0x57efc0, unmatched. The global 0x1279be8 holds the current instance and is cleared in the dtor.
- **DXTexture save** (00bcb7f0): goes through IDirect3DTexture9 GetLevelDesc/LockRect/UnlockRect (stdcall COM virtuals).
- **DirectX::Rasterizer**: about 81 virtual functions. Several forward straight to the D3D9 device vtable (e.g. vf38 forwards to slot 25, vf57 to slot 40, vf28 to slot 0x148/4).
- **DirectX::DXTexture / DXCubeTexture dtors** (00bcc390 / 00bcc7c0): both derive from DeferredDeleteable (dtor 0xbccad0) and hold the D3D texture at +4. If it is set, the dtor calls its own slot 3 (query into a 32-byte info struct) and slot 2 (detach), then passes it to the global renderer (0x127967c): slot 54 (+0xd8) releases a 2D texture, slot 57 (+0xe4) a cube texture. Vtables are at 0xff660c and 0xff663c.
