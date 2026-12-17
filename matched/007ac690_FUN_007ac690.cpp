// STATUS: 60.5% partial: copy-backward loop of 16-byte {double, float} elements; register roles (src in ecx, dst in eax, first in edx) not yet matched
struct E16 { double d; float f; char pad[4]; };
// FUNCTION: 007ac690
void CopyBack_007ac690(E16* first, E16* last, E16* dest) {
  while (first != last) { last--; dest--; dest->d = last->d; dest->f = last->f; }
}
