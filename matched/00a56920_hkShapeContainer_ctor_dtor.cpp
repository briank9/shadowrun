// STATUS: MATCH
// DOES: [Physics] Destructor of hkSingleShapeContainer: sets the vtable 00fcd0d4, gives up the reference to the object at +0x04 and sets the vtable back to 00fcd014 (hkShapeContainer).
// NAME: hkSingleShapeContainer_dtor
// FUNCTION: 00a56920 ??1hkSingleShapeContainer@@UAE@XZ
class hkReferencedObject_a56920 {
public:
    virtual ~hkReferencedObject_a56920() throw() {}
    void removeReference() {
        if (m_memSizeAndFlags != 0) {
            --m_referenceCount;
            if (m_referenceCount == 0) delete this;
        }
    }
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
};
class hkShapeContainer_a56920 {
public:
    virtual ~hkShapeContainer_a56920() throw() {}
};
class hkSingleShapeContainer : public hkShapeContainer_a56920 {
public:
    virtual ~hkSingleShapeContainer() throw() { m_childShape->removeReference(); }
    hkReferencedObject_a56920* m_childShape;
};
void f_a56920(hkSingleShapeContainer* o) { o->hkSingleShapeContainer::~hkSingleShapeContainer(); }
