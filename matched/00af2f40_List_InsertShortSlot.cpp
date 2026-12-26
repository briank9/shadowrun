// STATUS: MATCH
// DOES: [Physics] Enters the number of a new contact point in the first free place of a box/box agent.
// NAME: hkBoxBoxAgent3_commitPotential
// FUNCTION: 00af2f40
void List_InsertShortSlot(int unused, unsigned char* o, short v) {
    int i = 0;
    int n = o[0x21];
    if (n > 0) {
        unsigned short* p = (unsigned short*)(o + 2);
        do {
            if (*p == 0xffff) {
                *(short*)(o + 2 + i * 4) = v;
                break;
            }
            i++;
            p += 2;
        } while (i < n);
    }
}
