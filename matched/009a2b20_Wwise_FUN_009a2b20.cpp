// STATUS: MATCH (gen_clusters: E10)
// DOES: [Audio] Copies the value at +0x00 of the object to +0x04, stores the value at +0x00 of the object at +0x00 at +0x00 and returns the object.
// NAME: Wwise_Obj_Init_009a2b20
// Wwise singly linked list iterator ++: prev = item; item = item->next; return *this.
struct Item { Item* next; };
struct It { Item* item; Item* prev; It& operator++(); };

// FUNCTION: 009a2b20
It& It::operator++() { prev = item; item = item->next; return *this; }
