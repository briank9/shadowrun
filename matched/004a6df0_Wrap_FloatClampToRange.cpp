// STATUS: 22.7% original converts the double with cvtsd2ss from memory before the push ecx temp slots (ours: movsd+cvtpd2ps, sub esp); frame pointer matched with /Oy-
// FLAGS: /O1 /Oy- /Gy /arch:SSE2 /EHsc
void Float_ClampToRange(float a, float b, float c);

// FUNCTION: 004a6df0
void Wrap_FloatClampToRange(float a, float b, double c) {
    Float_ClampToRange(a, b, (float)c);
}
