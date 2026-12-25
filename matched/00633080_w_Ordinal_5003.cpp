// STATUS: MATCH
// NAME: XLive_Shutdown
// DOES: [Network] Shuts down the LIVE library (XLiveUninitialize), if it was started.
void Ordinal_5003(void);

struct WOrdinal {
    char flag;
    void w_Ordinal_5003(void);
};

// FUNCTION: 00633080
void WOrdinal::w_Ordinal_5003(void)
{
    if (flag != 0) {
        Ordinal_5003();
        flag = 0;
    }
}
