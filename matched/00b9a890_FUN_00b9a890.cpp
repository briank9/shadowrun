// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Hands out the 16 bytes (rotation) of a property of a loaded element.
// NAME: XuiProperty_GetQuaternion
struct Sub { void Fetch(void* p, void* dst, int n); };
struct Pool { char pad_0[0x18]; Sub sub; };
struct Blk { int v[4]; };
struct Rec { unsigned char flags; char pad_1[7]; char* data; Pool* pool; };

// FUNCTION: 00b9a890
void __stdcall FUN_00b9a890(Rec* r, void* dst)
{
    if (r->flags & 8) {
        Blk* s = (Blk*)(r->data + 4);
        *(Blk*)dst = *s;
        return;
    }
    r->pool->sub.Fetch(r->data, dst, 0x10);
}
