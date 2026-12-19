// STATUS: MATCH
// FUNCTION: 00ab8f80 ??1hkMalleableConstraintData@@UAE@XZ
class hkReferencedObject_ab8f80 {
public:
    virtual ~hkReferencedObject_ab8f80() throw() {}
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0) delete this;
        }
    }
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
class hkConstraintData_ab8f80 {
public:
    virtual ~hkConstraintData_ab8f80() throw() {}
};
class hkMalleableConstraintData : public hkConstraintData_ab8f80 {
public:
    virtual ~hkMalleableConstraintData() throw() { m_constraintData->removeReference(); }
    int pad[2];
    hkReferencedObject_ab8f80* m_constraintData;
};
void f_ab8f80(hkMalleableConstraintData* o) { o->hkMalleableConstraintData::~hkMalleableConstraintData(); }
