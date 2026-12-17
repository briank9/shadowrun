// FLAGS: /O2 /Gy /EHsc
// STATUS: 77.8% - find loop; original keeps iterator in edx and key in eax, the mov edi,edi loop pad is not reproduced
struct IntVec { int pad; int* begin; int* end; void Find(int** out, int key); };
// FUNCTION: 009da070
void IntVec::Find(int** out, int key) {
  int* it = begin;
  int* e = end;
  if (it != e) {
    do {
      if (*it == key) break;
      ++it;
    } while (it != e);
  }
  *out = it;
}
