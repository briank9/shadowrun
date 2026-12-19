// FUNCTION: 0x00acd140
// STATUS: PARTIAL (4.6%)
struct Item {
    char pad[0x70];
    unsigned short weight;
};
struct ItemArr {
    Item** m_data;
    int m_size;
};
struct IdxArr {
    int** m_data;
};
void Havok_FUN_00acd140(ItemArr* arr, IdxArr* idxArr, int** flagsOut, int** countsOut) {
    for (int i = 0; i < arr->m_size; i++) {
        Item* item = arr->m_data[i];
        int idx = (*idxArr->m_data)[i];
        (*flagsOut)[idx] = 1;
        int w = item->weight;
        if (w < 1) w = 1;
        (*countsOut)[idx] += w;
    }
}
