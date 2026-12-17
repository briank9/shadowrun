// STATUS: 73.0% register order: original keeps src in ecx and dst in eax (we put src in eax); loop shapes tried (do/while, struct copy, index) do not change it
// copy loop of 16-byte records: double at +0, float at +8
struct R16 { double d; float f; int pad; };
// FUNCTION: 007ac5e0
void CopyR16(const R16* s, const R16* e, R16* d) {
    const R16* p = s; R16* q = d;
    while (p != e) { q->d = p->d; p++; q->f = (p - 1)->f; q++; }
}
