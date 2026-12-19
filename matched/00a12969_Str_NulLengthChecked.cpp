// FUNCTION: 00a12969
// FLAGS: /O1 /Gy /Oy- /GS- /hotpatch
int __stdcall StrNulLen(const char* psz, unsigned int cchMax, unsigned int* pcchLength) {
    unsigned int cchMaxPrev = cchMax;
    int hr = 0;
    while (cchMax && (*psz != '\0')) {
        psz++;
        cchMax--;
    }
    if (cchMax == 0) {
        hr = (int)0x80070057;
    } else if (pcchLength) {
        *pcchLength = cchMaxPrev - cchMax;
    }
    return hr;
}
