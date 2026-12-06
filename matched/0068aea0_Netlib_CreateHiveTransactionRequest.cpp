// STATUS: MATCH
struct HiveFactory {
    void* Factory_AllocAndInit(void);
    void ctor_dtor(void* p);
    void Netlib_CreateHiveTransactionRequest(void);
};

// FUNCTION: 0068aea0
void HiveFactory::Netlib_CreateHiveTransactionRequest(void)
{
    void* p = Factory_AllocAndInit();
    ctor_dtor(p);
}
