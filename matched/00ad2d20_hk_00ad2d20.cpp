// STATUS: MATCH hkConstraintData::getConstraintInfoUtil, sums schema and solver sizes over the atoms
// COMPILER: RTM
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Adds up how much solver memory a constraint needs by walking its parts.
// NAME: hkConstraintData::getConstraintInfoUtil
typedef unsigned char hkUint8;
typedef unsigned short hkUint16;
typedef unsigned long hkUlong;
struct hkConstraintAtom {
    hkUint16 m_type;                 // 0x00
};
struct hkCountedConstraintAtom : hkConstraintAtom {   // friction atoms: the constrained axes are counted
    hkUint8 m_isEnabled;             // 0x02
    hkUint8 m_numAxes;               // 0x03
};
struct hkLinFrictionConstraintAtom : hkConstraintAtom {
    hkUint8 m_isEnabled;             // 0x02
    hkUint8 m_firstAxis;             // 0x03
    hkUint8 m_numAxes;               // 0x04
};
struct hkSimpleContactConstraintAtom : hkConstraintAtom {
    hkUint16 m_sizeOfAllAtoms;       // 0x02
    hkUint16 m_numContactPoints;     // 0x04
};
struct hkConstraintData {
    struct ConstraintInfo {
        int m_maxSizeOfSchema;       // 0x00
        int m_sizeOfSchemas;         // 0x04
        int m_numSolverResults;      // 0x08
        int m_numSolverElemTemps;    // 0x0c
        const hkConstraintAtom* m_atoms; // 0x10
        int m_sizeOfAllAtoms;        // 0x14
        __forceinline void add(int schemaSize, int numResults, int numElemTemps) {
            m_sizeOfSchemas += schemaSize;
            m_numSolverResults += numResults;
            m_numSolverElemTemps += numElemTemps;
        }
    };
    static void getConstraintInfoUtil(const hkConstraintAtom* atoms, int sizeOfAllAtoms, ConstraintInfo& info);
};
#define HK_NEXT_ATOM(SIZE) currentAtom = reinterpret_cast<const hkConstraintAtom*>(reinterpret_cast<const char*>(currentAtom) + SIZE)
// FUNCTION: 00ad2d20
void hkConstraintData::getConstraintInfoUtil(const hkConstraintAtom* atoms, int sizeOfAllAtoms, ConstraintInfo& info)
{
    info.m_atoms = atoms;
    info.m_sizeOfAllAtoms = sizeOfAllAtoms;
    info.m_maxSizeOfSchema = 0;
    info.m_numSolverResults = 0;
    info.m_numSolverElemTemps = 0;
    info.m_sizeOfSchemas = 0x10;

    const hkConstraintAtom* currentAtom = atoms;
    if (currentAtom->m_type == 22)
    {
        const int numPoints = static_cast<const hkSimpleContactConstraintAtom*>(currentAtom)->m_numContactPoints;
        info.m_sizeOfSchemas = (numPoints >> 1) * 0x70 + ((numPoints & 1) + 3) * 0x30;
        info.m_maxSizeOfSchema = info.m_sizeOfSchemas + 0x20;
        info.m_numSolverResults = numPoints + 2;
        info.m_numSolverElemTemps = numPoints + 3;
        if (numPoints >= 2)
        {
            info.m_numSolverResults++;
            info.m_numSolverElemTemps++;
            info.m_sizeOfSchemas += 0x20;
        }
        return;
    }
    const hkConstraintAtom* const lastAtom = reinterpret_cast<const hkConstraintAtom*>(reinterpret_cast<const char*>(atoms) + sizeOfAllAtoms);
    while (currentAtom < lastAtom)
    {
    dispatch:
        switch (currentAtom->m_type)
        {
        case 0:
            currentAtom = reinterpret_cast<const hkConstraintAtom*>((hkUlong(currentAtom) + 15) & ~15);
            goto dispatch;
        case 5:
            info.add(0x90, 3, 3); HK_NEXT_ATOM(0x02); break;
        case 6:
            info.add(0x30, 1, 1); HK_NEXT_ATOM(0x08); break;
        case 7:
            info.add(0x30, 1, 1); HK_NEXT_ATOM(0x04); break;
        case 8:
            info.add(0x40, 1, 1); HK_NEXT_ATOM(0x0c); break;
        case 9:
            info.add(0x40, 1, 1); HK_NEXT_ATOM(0x0c); break;
        case 10:
            info.add(0x40, 1, 2); HK_NEXT_ATOM(0x08); break;
        case 11:
            info.add(0x50, 1, 3); HK_NEXT_ATOM(0x10); break;
        case 12:
            info.add(0x60, 2, 2); HK_NEXT_ATOM(0x04); break;
        case 13:
        {
            const int numAxes = static_cast<const hkCountedConstraintAtom*>(currentAtom)->m_numAxes;
            info.add(numAxes * 0x30, numAxes, numAxes);
            HK_NEXT_ATOM(0x04); break;
        }
        case 14:
            info.add(0x30, 1, 1); HK_NEXT_ATOM(0x10); break;
        case 15:
            info.add(0x30, 1, 1); HK_NEXT_ATOM(0x14); break;
        case 16:
            info.add(0x30, 1, 1); HK_NEXT_ATOM(0x14); break;
        case 17:
        {
            const hkLinFrictionConstraintAtom& atom = *static_cast<const hkLinFrictionConstraintAtom*>(currentAtom);
            info.add(atom.m_numAxes * 0x30, atom.m_numAxes, atom.m_numAxes * 2);
            HK_NEXT_ATOM(0x0c); break;
        }
        case 18:
            info.add(0x40, 1, 3); HK_NEXT_ATOM(0x14); break;
        case 19:
            info.add(0xc0, 3, 9); HK_NEXT_ATOM(0x50); break;
        case 20:
            info.add(0x40, 1, 1); HK_NEXT_ATOM(0x40); break;
        case 2:
            HK_NEXT_ATOM(0x90); break;
        case 4:
            HK_NEXT_ATOM(0x70); break;
        case 3:
            HK_NEXT_ATOM(0x30); break;
        case 21:
        case 22:
            break;
        case 1:
        case 23:
        case 24:
        case 25:
        case 26:
            return;
        }
    }
}
