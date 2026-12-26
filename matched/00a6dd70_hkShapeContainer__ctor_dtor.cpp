// FUNCTION: 0x00a6dd70
// STATUS: MATCH (100.0%)
// DOES: [Physics] Constructor of a shape collection with a type; welding is not switched off.
// NAME: hkShapeCollection_ctor
struct hkBaseObject {
    virtual ~hkBaseObject();
};
struct hkReferencedObject : public hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};
struct hkShapeContainer {
    virtual ~hkShapeContainer();
};
struct hkShape : public hkReferencedObject {
    int m_userData;
    int m_type;
    hkShape(int type) : m_userData(0), m_type(type) {}
};
struct hkShapeCollection : public hkShape, public hkShapeContainer {
    bool m_disableWelding;
    hkShapeCollection(int type);
};
hkShapeCollection::hkShapeCollection(int type) : hkShape(type), m_disableWelding(false) {
}
