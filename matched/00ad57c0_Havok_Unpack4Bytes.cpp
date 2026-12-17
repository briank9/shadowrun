// FLAGS: /O2 /Gy /EHsc
// STATUS: 93.1% last component: original uses fimul [esp+4] (int memory operand), ours fild+fmulp; 4 operand forms tried
// FUNCTION: 00ad57c0
void Unpack4(unsigned v, float* out) {
    const double s = 1.1f / 128.0;
    out[0] = (float)(((int)(v & 0xff) - 128) * s);
    out[1] = (float)(((int)((v >> 8) & 0xff) - 128) * s);
    out[2] = (float)(((int)((v >> 16) & 0xff) - 128) * s);
    out[3] = (float)(s * ((int)(v >> 24) - 128));
}
