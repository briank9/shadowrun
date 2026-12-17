// STATUS: MATCH (gen_clusters: E10)
// Wwise singly linked list iterator ++: prev = item; item = item->next; return *this.
struct Item { Item* next; };
struct It { Item* item; Item* prev; It& operator++(); };

// FUNCTION: 009aec70
It& It::operator++() { prev = item; item = item->next; return *this; }
