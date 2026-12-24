// STATUS: MATCH
// DOES: [Debug] Builds the text form of a network address, as used in the log.
// NAME: Netlib::NetworkAddress::BuildName
void w__vsnprintf_s(void* obj, const char* fmt, ...);
int __stdcall XNetInAddrToString(unsigned int ina, char* buf, int cch);

struct NetworkAddress {
    void* vptr;
    char name[0x40];
    bool isNull;
    char pad_45;
    unsigned short ina_lo;
    unsigned short ina_hi;
    char pad_4a[6];
    unsigned char mac[6];
    void UpdateName();
};

// FUNCTION: 0063ad80
void NetworkAddress::UpdateName()
{
    if (isNull) {
        w__vsnprintf_s(this, "NA#null");
        return;
    }
    char buf[32];
    XNetInAddrToString(*(unsigned int*)&ina_lo, buf, 0x20);
    w__vsnprintf_s(this, "NA#%02x%02x%02x%02x%02x%02x:%s", mac[0], mac[1], mac[2], mac[3], mac[4], mac[5], buf);
}
