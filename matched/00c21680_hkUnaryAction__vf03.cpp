// FUNCTION: 0x00c21680
// STATUS: MATCH (100.0%)
// DOES: [Physics] Adds the body of an action to a list.
// NAME: hkUnaryAction_GetEntities
struct hkArray {
    int* m_data;
    int m_size;
    int m_capacityAndFlags;
};
extern void __cdecl Buffer_GrowDoubleCopy(hkArray* a, int elemSize);
struct hkUnaryAction {
    char pad[0x18];
    int m_entity;
    void vf03(hkArray& arr);
};
void hkUnaryAction::vf03(hkArray& arr) {
    if (arr.m_size == (arr.m_capacityAndFlags & 0x3fffffff)) {
        Buffer_GrowDoubleCopy(&arr, 4);
    }
    arr.m_data[arr.m_size++] = m_entity;
}
