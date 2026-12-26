// STATUS: MATCH
// DOES: [Physics] Destructor of hkBreakableConstraintData: sets the vtable 00fe978c, gives up the reference to the object at +0x18 and sets the vtable back to 00f2011c (hkBaseObject).
// NAME: hkBreakableConstraintData_dtor
// FUNCTION: 00abf3c0 ??1hkBreakableConstraintData@@UAE@XZ
class hkReferencedObject_abf3c0 {
public:
    virtual ~hkReferencedObject_abf3c0() throw() {}
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0) delete this;
        }
    }
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
class hkConstraintData_abf3c0 {
public:
    virtual ~hkConstraintData_abf3c0() throw() {}
};
class hkBreakableConstraintData : public hkConstraintData_abf3c0 {
public:
    virtual ~hkBreakableConstraintData() throw() { m_constraintData->removeReference(); }
    int pad[5];
    hkReferencedObject_abf3c0* m_constraintData;
};
void f_abf3c0(hkBreakableConstraintData* o) { o->hkBreakableConstraintData::~hkBreakableConstraintData(); }
