// STATUS: 97.9% cmp vs sub: cl emits sub eax,ebx for the compare; original keeps cmp eax,ebx
unsigned char __stdcall Chk6778(int a, int b);
struct Tab6778 { int pad; int arr[64]; void Upd(int a, int b); void Set(int idx, int val); };
// FUNCTION: 0048ab50
void Tab6778::Set(int idx, int val) {
  int cur = arr[idx]; int d = cur - val; if (d != 0) { if (Chk6778(idx, val)) Upd(idx, val); }
}
