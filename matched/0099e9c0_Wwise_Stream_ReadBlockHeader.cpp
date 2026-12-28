// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Starts the movement of a sound along a path that is not running yet, at the place noted by the user, and notes the next place.
// NAME: Wwise::PathMgr_StartPath
namespace Wwise {

struct GlobalCtx {
    char pad0[0x78];
    int m_f78;
};

extern GlobalCtx* g_pCtx;

struct BlockHdr {
    int m_id;
    int m_size;
};

struct Stream {
    int m_f0;
    int m_f4;
    char* m_pBase;
    int m_size;
    char* m_pCur;
    unsigned short m_idx;
    char pad16[6];
    unsigned char m_flags;
    char pad1d[3];
    char m_bDone;

    int DoRead(int a);
    void FinishRead();
    void CloseRead();
};

// FUNCTION: 0099e9c0
int __stdcall Stream_ReadBlockHeader(Stream* pStream, BlockHdr* pHdr) {
    int res = 2;
    if (pStream->m_f4 == 0) {
        if (pStream->m_bDone == 0) {
            if (pHdr->m_size != 0) {
                pStream->m_size = pHdr->m_size;
                pStream->m_idx = (unsigned short)pHdr->m_id;
                pStream->m_pCur = pStream->m_pBase + pStream->m_idx * 8;
            }
            int v = g_pCtx->m_f78;
            res = pStream->DoRead(v);
            if ((pStream->m_flags & 2) == 0) {
                pStream->FinishRead();
                pHdr->m_id = pStream->m_idx;
                pHdr->m_size = pStream->m_size;
            }
        } else {
            pStream->CloseRead();
        }
    }
    return res;
}

} // namespace Wwise
