// FUNCTION: 0x00b49290
// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Files] Constructor of the record of changes to the objects of a loaded Havok file.
// NAME: hkPackfileObjectUpdateTracker_ctor
typedef unsigned short WORD;

struct hkReferencedObject {
    virtual void dtor();
    WORD m_memSizeAndFlags;
    WORD m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkPointerMap {
    void* m_elem;
    int m_numElems;
    int m_hashMod;
    hkPointerMap() { init(); }
    void init();
};

struct hkArray {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArray() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};

struct hkPackfileObjectUpdateTracker : public hkReferencedObject {
    hkReferencedObject* m_packfileData;
    hkArray m_arr;
    hkPointerMap m_map1;
    int m_pad24;
    hkPointerMap m_map2;
    int m_f34;
    int m_f38;

    hkPackfileObjectUpdateTracker(hkReferencedObject* data);
};

hkPackfileObjectUpdateTracker::hkPackfileObjectUpdateTracker(hkReferencedObject* data)
    : m_packfileData(data)
    , m_pad24(-1)
{
    if (m_packfileData->m_memSizeAndFlags != 0) {
        m_packfileData->m_referenceCount++;
    }
    m_f34 = 0;
    m_f38 = 0;
}
