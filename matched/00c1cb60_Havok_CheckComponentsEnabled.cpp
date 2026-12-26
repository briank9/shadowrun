// STATUS: MATCH
// FLAGS: /O2 /Gy /arch:SSE2 /GS-
// DOES: [Core] Checks the text of the Havok licence for the needed parts and its end date; puts an error text together when something is missing.
// NAME: hkCheckKeycode_00c1cb60
#include <string.h>
#pragma intrinsic(strlen)

struct hkBool { char m_bool; hkBool(bool b) : m_bool(b) {} operator bool() const { return m_bool != 0; } };

extern char HK_KEYCODE[];
extern unsigned int HK_KEYVALUE;
extern const unsigned int s_keyCodes[12];
extern const char* s_productNames[];
int hkGetTime();
void hkReportError(const char* msg);

extern char HK_MSG[];
#define HK_MIN(a, b) ((a) < (b) ? (a) : (b))

#define HK_FOUND \
    if (product && i >= 6 && i <= 9) { \
        hkReportError("Product mismatch: Prime keyvalue detected in non prime keycode.\nPlease check your keycode or contact your Havok Account Manager."); \
        return false; } \
    if (product == 4 || i < 10) return true; \
    hkReportError("Product mismatch: FX keyvalue detected in non FX keycode.\nPlease check your keycode or contact your Havok Account Manager."); \
    return false;

// FUNCTION: 00c1cb60
bool hkCheckKeycode(int product)
{
    hkBool evalKey = (HK_KEYVALUE >> 31) & 1;
    for (int i = 0; i < 12; i++)
    {
        unsigned int code = s_keyCodes[i];
        const char* p = HK_KEYCODE;
        while (*p != '.')
        {
            if (*p == 0) goto fail;
            p++;
        }
        if (strstr(p, "Prime") && product)
        {
            char buf[256];
            buf[0] = 0;
            strncat(buf, HK_MSG, HK_MIN(strlen(HK_MSG), 254 - strlen(buf)));
            strncat(buf, s_productNames[product], HK_MIN(strlen(HK_MSG), 254 - strlen(buf)));
            hkReportError(buf);
        }
        const char* q = p + 1;
        while (*q != '.')
        {
            if (*q == 0) goto fail;
            q++;
        }
        const char* r = q + 1;
        if (evalKey)
        {
            int expiry = (HK_KEYVALUE & 0x7fffffff) ^ code;
            int now = hkGetTime();
            if (expiry > now && expiry - now < 0x209a5ad)
            {
                HK_FOUND
            }
        }
        else
        {
            unsigned int hash = 0;
            while (*r)
            {
                r++;
                hash = hash * 23 + *r;
            }
            if (HK_KEYVALUE == ((hash ^ code) & 0x7fffffff))
            {
                HK_FOUND
            }
        }
    }
fail:
    hkReportError("Havok Physics evaluation key has expired or is invalid.\nPlease contact Havok.com for an extension.\nNo simulation possible.");
    return false;
}
