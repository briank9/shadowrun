// STATUS: MATCH
int __stdcall Item_ClassifyPickupType(unsigned char* out);

// FUNCTION: 009678b0
void Caller_009678b0() {
    unsigned int t;
    Item_ClassifyPickupType((unsigned char*)&t + 3);
}
