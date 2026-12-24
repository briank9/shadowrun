// STATUS: MATCH
// DOES: [Loading] Reads the 16 zone codes of an AI map block from a line of text.
// NAME: gaia::AIMap::Block::ReadCodesText
extern "C" __declspec(dllimport) int swscanf_s(const wchar_t* s, const wchar_t* fmt, ...);
extern int g_fileVersion;                             // 0x010f3764

struct Tokens {
    int pad_0[2];
    wchar_t** tok;                                    // +0x8
};

struct ShortArray16 {
    unsigned short v[16];
    bool Parse_ReadIntArray16(Tokens* t, int* idx);
};

// FUNCTION: 005d8f80
bool ShortArray16::Parse_ReadIntArray16(Tokens* t, int* idx) {
    int tmp[16];
    if (g_fileVersion < 0x1d4db) {
        if (g_fileVersion < 0x1d4d9) {
            int i = (*idx)++;
            swscanf_s(t->tok[i], L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",
                      &tmp[0], &tmp[1], &tmp[2], &tmp[3], &tmp[4], &tmp[5], &tmp[6], &tmp[7],
                      &tmp[8], &tmp[9], &tmp[10], &tmp[11], &tmp[12], &tmp[13], &tmp[14], &tmp[15]);
        } else if (g_fileVersion <= 0x1d4da) {
            int i = (*idx)++;
            int x, y;
            swscanf_s(t->tok[i], L"%d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d %d",
                      &tmp[0], &tmp[1], &tmp[2], &tmp[3], &tmp[4], &tmp[5], &tmp[6], &tmp[7],
                      &tmp[8], &tmp[9], &tmp[10], &tmp[11], &tmp[12], &tmp[13], &tmp[14], &tmp[15],
                      &x, &y);
        }
        for (int k = 0; k < 16; k++)
            v[k] = (unsigned short)tmp[k];
        return true;
    }
    int i = (*idx)++;
    swscanf_s(t->tok[i], L"%hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu %hu",
              &v[0], &v[1], &v[2], &v[3], &v[4], &v[5], &v[6], &v[7],
              &v[8], &v[9], &v[10], &v[11], &v[12], &v[13], &v[14], &v[15]);
    return true;
}
