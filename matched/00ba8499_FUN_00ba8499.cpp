// STATUS: 66.2% partial: success store and fail return layout differ (original shares one epilogue)
extern unsigned g_flags_saved;
// FUNCTION: 00ba8499
int __stdcall SetFlags(unsigned f) {
    if (f & 0xffc0ffff) goto fail;
    if (f & 0x10000) { if (f & 0x20000) goto fail; }
    if (f & 0x40000) { if (f & 0x80000) goto fail; }
    if (f & 0x100000) { if (f & 0x200000) goto fail; }
    g_flags_saved = f;
    return 0;
fail:
    return 0x80070057;
}
