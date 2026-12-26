// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gives short-lived memory back; the block is empty again when all pieces are back.
// NAME: XuiTempPool_Free
// Pool-like release: if the pointer lies in the 0x1000-byte block at base, drop the count and
// clear the head when it reaches zero; otherwise forward the pointer to the free routine.
struct Pool { unsigned base; int count; int head; void Release(unsigned p); };
void __stdcall FUN_00427720(unsigned p);

// FUNCTION: 00b74e24
void Pool::Release(unsigned p)
{
    if (p >= base && p < base + 0x1000) {
        if (--count == 0) head = 0;
    } else {
        FUN_00427720(p);
    }
}
