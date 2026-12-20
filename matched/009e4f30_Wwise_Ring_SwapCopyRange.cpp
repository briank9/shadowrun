// TARGET: 0x009e4f30
// FUNCTION: 0x009e4f30
// COMPILER: SP1
// FLAGS: /O2 /Gy /arch:SSE2
// NAME: Wwise::Ring_SwapCopyRange

struct RingBuf {
    int pad00;
    float* start; // 0x04
    float* cur;   // 0x08
    float* end;   // 0x0c

    void SwapCopyRange(const float* src, float* dst, unsigned int count);
};

void RingBuf::SwapCopyRange(const float* src, float* dst, unsigned int count) {
    float* endPtr = end;
    float* curPtr = cur;
    unsigned int avail = (unsigned int)(endPtr - curPtr);
    if (count <= avail) {
        while (count != 0) {
            float t = *curPtr;
            *curPtr = *src;
            *dst = t;
            curPtr++;
            src++;
            dst++;
            count--;
        }
        cur = curPtr;
        return;
    }
    unsigned int done = 0;
    while (done < count) {
        unsigned int chunk = avail;
        if (count - done <= avail) {
            chunk = count - done;
        }
        unsigned int i = 0;
        if ((int)chunk > 3) {
            unsigned int n4 = ((chunk - 4) >> 2) + 1;
            i = n4 * 4;
            do {
                float t0 = curPtr[0]; curPtr[0] = src[0]; dst[0] = t0;
                float t1 = curPtr[1]; curPtr[1] = src[1]; dst[1] = t1;
                float t2 = curPtr[2]; curPtr[2] = src[2]; dst[2] = t2;
                float t3 = curPtr[3]; curPtr[3] = src[3]; dst[3] = t3;
                curPtr += 4;
                src += 4;
                dst += 4;
                n4--;
            } while (n4 != 0);
        }
        while (i < chunk) {
            float t = *curPtr;
            *curPtr = *src;
            *dst = t;
            curPtr++;
            src++;
            dst++;
            i++;
        }
        if (curPtr == endPtr) {
            curPtr = start;
        }
        done += avail;
        avail = (unsigned int)(endPtr - curPtr);
    }
    cur = curPtr;
}
