// STATUS: MATCH
// DOES: [AI] Returns the object behind the pointer at offset 0x190 when its list at offset 0x88 has entries, else null.
struct Inner { char pad_0[0x88]; int* begin; int* end; };
struct Outer { char pad_0[0x190]; Inner* in; Inner* Get(); };
// FUNCTION: 005c21d0 ?Get@Outer@@QAEPAUInner@@XZ
Inner* Outer::Get() {
  Inner* p = in; int n = 0; if (p->begin != 0) n = p->end - p->begin; if (n != 0) return p; return 0;
}
