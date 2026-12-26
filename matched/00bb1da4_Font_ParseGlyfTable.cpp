// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Reads the directory of a TrueType file and notes where the outline table ("glyf") starts and which table comes last.
// NAME: FontFile_FindOutlines

extern "C" int __cdecl strncmp(const char*, const char*, unsigned int);   // 0x98922c

struct Buf {
    void* p;
    int a;
    unsigned size;
};

long __stdcall Buf_ReadRangeChecked(Buf* b, unsigned off, unsigned size, void* out);        // 0xbb419d
long __stdcall Buffer_AllocAndReadRange(Buf* b, unsigned off, unsigned size, void* out);   // 0xbb40ba
void __stdcall Buf_FreeOrRelease(Buf* b, void* p);                                         // 0xbb417a
void __stdcall Buf_ReleaseIfAllocated(Buf* b);                                             // 0xbb420a

struct Font {
    int pad[5];
    Buf buf;           // +0x14
    void* data;        // +0x20
    int pad24;
    unsigned length;   // +0x28
    int owned;         // +0x2c
    long ParseGlyfTable();
};

// FUNCTION: 00bb1da4
long Font::ParseGlyfTable()
{
    unsigned char hdr[12];
    unsigned char* tbl;
    unsigned glyf = 0;
    unsigned maxOff = 0;
    long hr;
    if (buf.size < 12) {
        hr = -1;
    } else {
        hr = Buf_ReadRangeChecked(&buf, 0, 12, hdr);
        if (hr >= 0) {
            int n = (short)(hdr[4] << 8) | hdr[5];
            if (n < 3 || n > 32) {
                hr = -1;
            } else {
                hr = Buffer_AllocAndReadRange(&buf, 12, n << 4, &tbl);
                if (hr >= 0) {
                    for (int i = 0; i < n; i++) {
                        unsigned char* e = tbl + i * 16;
                        unsigned off = (((((e[8] << 8) | e[9]) << 8) | e[10]) << 8) | e[11];
                        if (strncmp((char*)e, "glyf", 4) == 0)
                            glyf = off;
                        else if (off > maxOff)
                            maxOff = off;
                    }
                    if (glyf == 0) {
                        hr = -1;
                    } else if (maxOff > glyf) {
                        length = buf.size;
                        hr = Buffer_AllocAndReadRange(&buf, 0, buf.size, &data);
                        if (hr < 0)
                            length = 0;
                        else
                            owned = 1;
                    } else {
                        owned = 0;
                        length = glyf;
                        hr = Buffer_AllocAndReadRange(&buf, 0, glyf, &data);
                        if (hr < 0)
                            data = 0;
                    }
                    Buf_FreeOrRelease(&buf, tbl);
                    tbl = 0;
                }
            }
        }
    }
    if (owned && buf.p == 0)
        Buf_ReleaseIfAllocated(&buf);
    return hr;
}
