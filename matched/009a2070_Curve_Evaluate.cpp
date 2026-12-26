// STATUS: MATCH
// FUNCTION: 009a2070
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Works out the whole-number value of a curve at a given place: finds the piece between two points and follows its shape (straight, constant or curved).
// NAME: Wwise::ConversionTable_ConvertToInt

struct AkGraphPoint {
    float From;
    unsigned long To;
    int Interp;
};

struct AkMath {
    float EvalEasing(float t, float y0, float y1, int interp);
    float LinToLog(float v);
    float LogToLin(float v);
};

extern AkMath g_math;

struct CAkConversionTable {
    AkGraphPoint* m_pArrayGraphPoints;
    unsigned long m_ulArraySize;
    int m_eScaling;

    unsigned long Convert(float in_value);
};

unsigned long CAkConversionTable::Convert(float in_value) {
    unsigned long l_returnValue;

    if (m_pArrayGraphPoints && m_ulArraySize) {
        if (m_ulArraySize == 1) {
            l_returnValue = m_pArrayGraphPoints[0].To;
            goto scale;
        } else {
            for (unsigned long i = 0; i < m_ulArraySize; ++i) {
                if (in_value <= m_pArrayGraphPoints[i].From) {
                    l_returnValue = m_pArrayGraphPoints[i].To;
                    goto scale;
                } else if ((i < m_ulArraySize - 1) && (in_value < m_pArrayGraphPoints[i + 1].From)) {
                    AkGraphPoint* pPt = &m_pArrayGraphPoints[i];
                    if (pPt->Interp == 4) {
                        float fTo0 = (float)pPt->To;
                        float fFrom0 = pPt->From;
                        float fRatio = (in_value - fFrom0) / (pPt[1].From - fFrom0);
                        float fTo1 = (float)pPt[1].To;
                        l_returnValue = (unsigned long)(fRatio * (fTo1 - fTo0) + fTo0);
                    } else if (pPt->Interp == 9) {
                        l_returnValue = pPt->To;
                    } else {
                        l_returnValue = (unsigned long)g_math.EvalEasing(
                            (in_value - pPt->From) / (pPt[1].From - pPt->From),
                            (float)pPt->To,
                            (float)pPt[1].To,
                            m_pArrayGraphPoints[i].Interp
                        );
                    }
                    goto scale;
                } else if (i == m_ulArraySize - 1) {
                    l_returnValue = m_pArrayGraphPoints[i].To;
                    goto scale;
                }
            }
        }
    }

    l_returnValue = *(unsigned long*)&in_value;

scale:
    switch (m_eScaling) {
    case 1:
        return (unsigned long)g_math.LinToLog((float)l_returnValue);
    case 2:
        return (unsigned long)g_math.LogToLin((float)l_returnValue);
    default:
        break;
    }

    return l_returnValue;
}
