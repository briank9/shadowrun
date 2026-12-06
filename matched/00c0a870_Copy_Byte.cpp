// STATUS: 84.6% dst kept in edx; original loads src into eax then reuses eax for dst (/O1 and /Oy- tried, worse)
// FUNCTION: 00c0a870
void __cdecl Copy_Byte(unsigned char* dst, unsigned char* src) {
    *dst = *src;
}
