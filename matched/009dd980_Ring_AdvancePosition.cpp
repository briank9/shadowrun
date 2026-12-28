// STATUS: MATCH
// FUNCTION: 009dd980
// FLAGS: /O2 /Gy
// DOES: [Audio] Changes the position in the file (from the start, the present place or the end), rounded down to whole blocks, and gives out the real change; the buffers are emptied.
// NAME: Wwise::AutoStream_SetPosition
// COMPILER: 1310

struct RingStream {
    unsigned char pad0[0x10];
    __int64 m_i10;
    unsigned char pad18[0x48];
    __int64 m_i60;
    unsigned char pad68[0x14];
    unsigned long m_u7c;

    void Class_ReleaseSlotBlocks(__int64* pPos);
    int Ring_AdvancePosition(__int64 in_iMoveOffset, int in_eMoveMethod, __int64* out_piRealOffset);
};

int RingStream::Ring_AdvancePosition(__int64 in_iMoveOffset, int in_eMoveMethod, __int64* out_piRealOffset) {
    if (out_piRealOffset) {
        *out_piRealOffset = 0;
    }

    __int64 iNewPos;
    if (in_eMoveMethod == 0) {
        iNewPos = in_iMoveOffset;
    } else if (in_eMoveMethod == 1) {
        iNewPos = m_i60 + in_iMoveOffset;
    } else if (in_eMoveMethod == 2) {
        iNewPos = m_i10 + in_iMoveOffset;
    } else {
        return 0x1f;
    }

    if (iNewPos < 0) {
        return 0x1f;
    }

    __int64 iRem = iNewPos % (__int64)m_u7c;
    if (iRem != 0) {
        iNewPos -= iRem;
    }

    if (out_piRealOffset) {
        switch (in_eMoveMethod) {
        case 0:
            *out_piRealOffset = iNewPos;
            break;
        case 1:
            *out_piRealOffset = iNewPos - m_i60;
            break;
        case 2:
            *out_piRealOffset = iNewPos - m_i10;
            break;
        }
    }

    Class_ReleaseSlotBlocks(&iNewPos);
    return 1;
}
