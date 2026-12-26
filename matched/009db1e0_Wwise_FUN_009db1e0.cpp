// STATUS: MATCH (cl 13.10)
// FUNCTION: 0x009db1e0
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Moves the reading place of a file stream from the beginning, the present place or the end, rounded to whole blocks; refused while a transfer is under way.
// NAME: Wwise::StdStream_SetPosition

struct AutoStm {
    unsigned char pad00[0x10];
    __int64 m_i64FileSize10;
    unsigned char pad18[0x48];
    __int64 m_i64FilePos60;
    unsigned char pad68[0x14];
    unsigned int m_uBlockSize7c;
    unsigned char pad80[0x10];
    unsigned int m_uFlags90;
    unsigned char pad94[0x2c];
    unsigned int m_uStateC0;

    int SetPosition(__int64 in_iMoveOffset, int in_eMoveMethod, __int64* out_piRealOffset);
};

int AutoStm::SetPosition(__int64 in_iMoveOffset, int in_eMoveMethod, __int64* out_piRealOffset) {
    if (out_piRealOffset) {
        *out_piRealOffset = 0;
    }

    if ((m_uStateC0 & 0x78) == 0x10) {
        return 2;
    }

    __int64 iNewPos;
    if (in_eMoveMethod == 0) {
        iNewPos = in_iMoveOffset;
    } else if (in_eMoveMethod == 1) {
        iNewPos = m_i64FilePos60 + in_iMoveOffset;
    } else if (in_eMoveMethod == 2) {
        iNewPos = m_i64FileSize10 + in_iMoveOffset;
    } else {
        return 0x1f;
    }

    if (iNewPos < 0) {
        return 0x1f;
    }

    __int64 iRem = iNewPos % (__int64)m_uBlockSize7c;
    if (iRem != 0) {
        iNewPos -= iRem;
    }

    if (out_piRealOffset) {
        switch (in_eMoveMethod) {
        case 0:
            *out_piRealOffset = iNewPos;
            break;
        case 1:
            *out_piRealOffset = iNewPos - m_i64FilePos60;
            break;
        case 2:
            *out_piRealOffset = iNewPos - m_i64FileSize10;
            break;
        default:
            return 2;
        }
    }

    m_i64FilePos60 = iNewPos;
    m_uFlags90 |= 8;
    return 1;
}
