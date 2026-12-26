// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Files] Hands out the address of a packed file when the package itself lies in memory.
// NAME: XuiPackageStream_GetMemory
struct Table {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int __stdcall GetOffset(unsigned* out);
};
struct Stream { int pad; Table* table; unsigned base; };

// FUNCTION: 00b9ffd9
int __stdcall Stream_GetOffsetFromTable(Stream* stream, unsigned* out)
{
    unsigned offset = 0;
    if (!out)
        return 0x80070057;
    if (stream->table) {
        int result = stream->table->GetOffset(&offset);
        if (result >= 0)
            *out = stream->base + offset;
        return result;
    }
    return 0x8000ffff;
}
