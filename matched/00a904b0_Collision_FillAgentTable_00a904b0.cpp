// COMPILER: RTM
// STATUS: MATCH - RTM compiler; the flag is a hkBool with operator=(bool)
// FLAGS: /O2 /Gy /GS-
// DOES: [Physics] Enters an agent number for all pairs of shape types that two given types stand for, and warns when a more special agent would be replaced.
// NAME: hkCollisionDispatcher_fillAgentTable
const char* Debug_HavokShapeTypeName(int type);
int hkSnprintf(char* dest, int size, const char* format, ...);

struct hkBool { char m_bool; hkBool() {} hkBool(bool b) { m_bool = (char)b; } operator bool() const { return m_bool != 0; } hkBool& operator=(bool e) { m_bool = (char)e; return *this; } };
struct hkCollisionDispatcher {
    struct Alternate {
        int type, alternate;
    };
    struct DebugEntry {
        signed char typeA, typeB, depth;
    };
    typedef unsigned char AgentRow[32];
    typedef DebugEntry DebugRow[32];

    char pad[0x1ce0];
    hkBool registered;
    char pad1CE1;
    bool checkOverrides;
    Alternate* alternates;
    int numAlternates;

    void FillAgentTable(AgentRow* table, int agent, int typeA, int typeB,
                        int originalA, int originalB, DebugRow* debug, int depth);
};

// FUNCTION: 00a904b0
void hkCollisionDispatcher::FillAgentTable(AgentRow* table, int agent, int typeA, int typeB,
                                           int originalA, int originalB, DebugRow* debug, int depth)
{
    registered = true;
    for (int i = 0; i < numAlternates; ++i) {
        const Alternate& alt = alternates[i];
        if (alt.alternate == typeA)
            FillAgentTable(table, agent, alt.type, typeB, originalA, originalB, debug, depth + 1);
        if (alt.alternate == typeB)
            FillAgentTable(table, agent, typeA, alt.type, originalA, originalB, debug, depth + 1);
    }

    int startA = typeA, startB = typeB;
    int endA = typeA + 1, endB = typeB + 1;
    int priority = depth;
    if (typeA == -1) {
        startA = 1;
        endA = 32;
        ++priority;
    }
    if (typeB == -1) {
        startB = 1;
        endB = 32;
        ++priority;
    }
    for (int a = startA; a < endA; ++a) {
        for (int b = startB; b < endB; ++b) {
            table[a][b] = (unsigned char)agent;
            if (debug) {
                DebugEntry& entry = debug[a][b];
                if (checkOverrides && priority > entry.depth) {
                    const char* oldA = Debug_HavokShapeTypeName(entry.typeA);
                    const char* oldB = Debug_HavokShapeTypeName(entry.typeB);
                    const char* newA = Debug_HavokShapeTypeName(typeA);
                    const char* newB = Debug_HavokShapeTypeName(typeB);
                    char message[1024];
                    hkSnprintf(message, 1000,
                        "Agent handling types <%s-%s> would override more specialized agent <%s-%s>\n"
                        "Maybe the order of registering your collision agent is wrong, "
                        "make sure you register your alternate type agents first",
                        newA, newB, oldA, oldB);
                }
                entry.typeA = (signed char)originalA;
                entry.depth = (signed char)priority;
                entry.typeB = (signed char)originalB;
            }
        }
    }
}
