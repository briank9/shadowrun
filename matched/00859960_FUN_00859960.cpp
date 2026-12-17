// STATUS: 60.5% cdecl float-triple range copy; original reads first from ecx and writes dst from eax (ours swaps), x87 fld/fstp
struct V12 { float x, y, z; };
// FUNCTION: 00859960
void __cdecl Copy12_Range(V12* first, V12* last, V12* dst)
{
    if (first != last) {
        do {
            dst->x = first->x; dst->y = first->y; dst->z = first->z; ++first; ++dst;
        } while (first != last);
    }
}
