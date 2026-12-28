// STATUS: MATCH
// FUNCTION: 00a12969
// FLAGS: /O1 /Gy /Oy- /GS- /hotpatch
// DOES: [Text] Works out the length of a text but looks at most at a given number of characters; returns an error when the end was not found.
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
