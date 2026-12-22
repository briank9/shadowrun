// STATUS: MATCH - offset adjusted in place; the page word is volatile (low 16 bits are a lock/reference count)
// FLAGS: /O2 /Gy /EHsc
struct Ent { volatile unsigned v; char pad_4[36]; unsigned Base() const { return v & 0xffff0000; } };
struct Tab { char pad_0[0x10]; Ent* arr; unsigned Calc(unsigned a, unsigned i); };
// FUNCTION: 00497ec0
unsigned Tab::Calc(unsigned a, unsigned i) {
    a -= i * 0x50000;
    return arr[i].Base() + a;
}
