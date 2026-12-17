// STATUS: 62.2% Probe call args right; the original loads the b slot into edx and c into ecx first, we load b into ecx; signature/type/rebind variants did not change it
// if (Probe(a, b, &b)) *c = b;  (stdcall, 3 args; Probe at 0x951910)
bool __stdcall Probe(int a, int b, int* pb);
// FUNCTION: 00951a80
void __stdcall Caller951a80(int a, int b, int* c) {
    if (Probe(a, b, &b)) *c = b;
}
