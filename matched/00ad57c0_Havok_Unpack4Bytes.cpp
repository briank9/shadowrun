// STATUS: MATCH
// DOES: [Math] Unpacks four bytes into four numbers from about -1.1 to 1.1.
// FLAGS: /O2 /Gy
// FUNCTION: 00ad57c0
void Unpack4(unsigned int v, float* out)
{
    out[0] = ((int)(v & 0xff) - 128) * (1.1f / 128.0f);
    out[1] = ((int)((v >> 8) & 0xff) - 128) * (1.1f / 128.0f);
    out[2] = ((int)((v >> 16) & 0xff) - 128) * (1.1f / 128.0f);
    out[3] = ((int)(v >> 24) - 128) * (1.1f / 128.0f);
}
