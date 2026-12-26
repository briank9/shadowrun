// STATUS: MATCH
// FLAGS: /O2 /Gy /GS- /EHs-c-
// DOES: [Files] Writes an object to a dummy only to collect its references.
// NAME: hkPackfileWriter_WriteToDummy_00b4caa0
struct Layout { int x; Layout(); };
struct Base0 { virtual ~Base0() {} };
struct hkSW : Base0 { int p[3]; hkSW();  };
struct PW { char pad[0x10]; PW(Layout* a); void Write(hkSW* sw, void* p1, void* p2, void* p3); ~PW(); };
// FUNCTION: 00b4caa0
void hk_00b4caa0(void* p1, void* p2, void* p3) {
    Layout a; PW pw(&a); hkSW sw; pw.Write(&sw, p1, p2, p3);
}
