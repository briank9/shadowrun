// STATUS: 82.7% hkConstraintUtils::convertToPowered; per-case tails cross-jumped by cl; only scratch regs differ (enableMotors push eax/edx vs ecx, case-2 TLS ecx vs edx); variant retry2_2085_s19.cpp is 73.1% bytes but 98.8% insn (1 reg)
// FLAGS: /O2 /Gy /GS-
// Havok 4.5 hkConstraintUtils::convertToPowered (.\physics\hkutilities\constraint\hkConstraintUtils.cpp).
template<class T> __forceinline T J_(T x) { return x ? x : x; }
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long dwTlsIndex);
extern unsigned long g_hkThreadMemoryTls;              // DAT_0195b754

struct hkThreadMemory {
    void* allocateChunk(int nbytes, int cls);           // 0xa49c70
    static hkThreadMemory& getInstance() { return *(hkThreadMemory*)TlsGetValue(g_hkThreadMemoryTls); }
    static hkThreadMemory& getInstanceJ() { return *(hkThreadMemory*)TlsGetValue(J_(g_hkThreadMemoryTls)); }
};

struct hkStreamWriter;
struct hkOstream {
    void* vptr;
    hkStreamWriter* m_writer;
    hkOstream& operator<<(const char* s);              // 0xa4a3f0
};
struct hkErrStream : hkOstream {
    int m_pad8;
    hkErrStream(void* buf, int bufSize);               // 0xa4aa60
    ~hkErrStream();                                    // 0xa4a860
};
struct hkError {
    virtual void v0(); virtual void v1();
    virtual int message(int type, int id, const char* desc, const char* file, int line);
};
extern hkError* g_hkErrorInstance;                     // 0x195b8f4

struct hkBool { char m_bool; };

struct hkReferencedObject {
    virtual ~hkReferencedObject();
    unsigned short m_memSizeAndFlags;                  // +0x04
    short m_referenceCount;                            // +0x06
    void removeReference()
    {
        if (m_memSizeAndFlags != 0) {
            if (--m_referenceCount == 0)
                delete this;
        }
    }
    static void* operator new(unsigned int nbytes)
    {
        hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::getInstance().allocateChunk(nbytes, 0x2a);
        b->m_memSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
    static void operator delete(void* p);
};

struct hkpEntity;
struct hkpConstraintMotor;
struct hkpConstraintAtoms { char pad[0xc]; };

struct hkpConstraintData : hkReferencedObject {
    int m_userData;                                    // +0x08
    virtual void vf1();
    virtual void vf2();
    virtual int getType() const;                       // slot 3
};

struct hkpLimitedHingeAtoms : hkpConstraintAtoms {
    hkpLimitedHingeAtoms& operator=(const hkpLimitedHingeAtoms& o);   // 0xb65650
    char pad2[0xd0 - 0xc];
};
struct hkpLimitedHingeConstraintData : hkpConstraintData {
    static void* operator new(unsigned int nbytes)
    {
        hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::/*H*/getInstance().allocateChunk(nbytes, 0x2a);
        b->m_memSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
    int m_pad0c;
    hkpLimitedHingeAtoms m_atoms;                      // +0x10
    hkpLimitedHingeConstraintData();                   // 0xabaac0
    void setMotor(hkpConstraintMotor* motor);          // 0xaba3f0
    void setMotorActive(void* instance, hkBool toBeEnabled);   // 0xaba9e0
};

struct hkpRagdollAtoms : hkpConstraintAtoms {
    hkpRagdollAtoms& operator=(const hkpRagdollAtoms& o);   // 0xb65730
    char pad2[0x130 - 0xc];
};
struct hkpRagdollConstraintData : hkpConstraintData {
    static void* operator new(unsigned int nbytes)
    {
        hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::/*R*/getInstanceJ().allocateChunk(nbytes, 0x2a);
        b->m_memSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
    int m_pad0c;
    hkpRagdollAtoms m_atoms;                           // +0x10
    hkpRagdollConstraintData();                        // 0xae33d0
    void setTwistMotor(hkpConstraintMotor* motor);     // 0xae2960
    void setConeMotor(hkpConstraintMotor* motor);      // 0xae2a20
    void setPlaneMotor(hkpConstraintMotor* motor);     // 0xae29c0
    void setMotorsActive(void* instance, hkBool toBeEnabled);  // 0xae3350
};

struct hkpConstraintInstance : hkReferencedObject {
    static void* operator new(unsigned int nbytes)
    {
        hkReferencedObject* b = (hkReferencedObject*)hkThreadMemory::/*I*/getInstanceJ().allocateChunk(nbytes, 0x2a);
        b->m_memSizeAndFlags = (unsigned short)nbytes;
        return b;
    }
    enum ConstraintPriority { PRIORITY_INVALID, PRIORITY_PSI, PRIORITY_SIMPLIFIED_TOI_UNUSED, PRIORITY_TOI };
    int m_owner;                                       // +0x08
    hkpConstraintData* m_data;                         // +0x0c
    int m_constraintModifiers;                         // +0x10
    hkpEntity* m_entities[2];                          // +0x14
    unsigned char m_priority;                          // +0x1c
    char pad1d[3];
    const char* m_name;                                // +0x20
    int m_userData;                                    // +0x24
    int m_internal;                                    // +0x28
    hkpConstraintInstance(hkpEntity* entityA, hkpEntity* entityB, hkpConstraintData* data, ConstraintPriority priority);  // 0xabda60
    hkpConstraintData* getData() const { return m_data; }
    hkpEntity* getEntityA() const { return m_entities[0]; }
    hkpEntity* getEntityB() const { return m_entities[1]; }
    ConstraintPriority getPriority() const { return (ConstraintPriority)m_priority; }
    const char* getName() const { return m_name; }
    void setName(const char* name) { m_name = name; }
};

struct hkConstraintUtils {
    static hkpConstraintInstance* convertToPowered(const hkpConstraintInstance* originalConstraint, hkpConstraintMotor* constraintMotor, hkBool enableMotors);
};

// FUNCTION: 00b65430
hkpConstraintInstance* hkConstraintUtils::convertToPowered(const hkpConstraintInstance* originalConstraint, hkpConstraintMotor* constraintMotor, hkBool enableMotors)
{
    hkpConstraintInstance* newConstraint = 0;
    hkpConstraintData* constraintData = originalConstraint->getData();
    hkpEntity* entityA = originalConstraint->getEntityA();
    hkpEntity* entityB = originalConstraint->getEntityB();

    switch (constraintData->getType())
    {
    case 2:
    {
        hkpLimitedHingeConstraintData* oldData = static_cast<hkpLimitedHingeConstraintData*>(constraintData);
        hkpLimitedHingeConstraintData* newData = new hkpLimitedHingeConstraintData();
        newData->m_atoms = oldData->m_atoms;
        newData->setMotor(J_(constraintMotor));
        newData->setMotorActive(0, enableMotors);
        newConstraint = new hkpConstraintInstance(entityA, entityB, newData, originalConstraint->getPriority());
        newData->removeReference();
        break;
    }
    case 7:
    {
        hkpRagdollConstraintData* oldData = static_cast<hkpRagdollConstraintData*>(constraintData);
        hkpRagdollConstraintData* newData = new hkpRagdollConstraintData();
        newData->m_atoms = oldData->m_atoms;
        newData->setTwistMotor(constraintMotor);
        newData->setConeMotor(constraintMotor);
        newData->setPlaneMotor(constraintMotor);
        newData->setMotorsActive(0, enableMotors);
        newConstraint = new hkpConstraintInstance(entityA, J_(entityB), J_(newData), originalConstraint->getPriority());
        newData->removeReference();
        break;
    }
    default:
    {
        {
            char assertBuf[512];
            hkErrStream ostr(assertBuf, sizeof(assertBuf));
            ostr << "Cannot convert constraint \"" << originalConstraint->getName() << "\" to a powered constraint.";
            g_hkErrorInstance->message(1, 0xabba1b34, assertBuf, "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintUtils.cpp", 0x57);
        }
        {
            char assertBuf[512];
            hkErrStream ostr(assertBuf, sizeof(assertBuf));
            ostr << "Only limited hinges and ragdoll constraints can be powered.";
            g_hkErrorInstance->message(1, 0xabba1b34, assertBuf, "G:\\dev\\external\\Havok\\4.5\\PC\\sdk\\include\\physics\\hkutilities\\constraint\\hkConstraintUtils.cpp", 0x58);
        }
        return 0;
    }
    }
    newConstraint->setName(originalConstraint->getName());
    return newConstraint;
}
// DOES: [Physics] Makes a motor-driven copy of a limited hinge or ragdoll constraint between the same two bodies; reports an error for any other type.
