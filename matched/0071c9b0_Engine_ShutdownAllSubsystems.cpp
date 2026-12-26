// STATUS: MATCH
// DOES: [App] Removes all game classes and managers when the game shuts down.
// NAME: Game_UnregisterAllClasses
extern int g_refCount;                        // 0x01942e44
extern void* g_heap;                          // 0x011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw(); // 0x00466680
inline void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }

struct System {
    virtual void vf00();
    virtual void vf01();
    virtual void Stop(int);
};
struct Console {
    void Shutdown();                          // 0x006f3010
    ~Console();                               // 0x0071c870
};
struct Buffers { ~Buffers(); };               // 0x007dace0
struct Service { virtual ~Service(); };
struct Manager { ~Manager(); };               // 0x007c04d0
extern System* g_system;                      // 0x01279898
extern Console* g_console;                    // 0x01942c08
extern void* g_consoleContext;                // 0x01278c80
extern Buffers* g_buffers;                    // 0x01957c54
extern Service* g_service;                    // 0x01942e48
extern Manager* g_manager;                    // 0x01957a1c

void Global_ReleaseObjectH();                 // 0x007dbc50
void Global_ReleaseObj957C58();                    // 0x007db930
void Global_ReleaseSingleton_1957c60();            // 0x007dbe60
void Global_ReleaseObj01957c64();                  // 0x007dc810
void ReleaseGlobalObj01957c68();                   // 0x007dd170
void Global_ReleaseAndClearL();                    // 0x007dd610
void Global_ReleaseComObjF();                      // 0x007de2a0
void ReleaseGlobalPtr_007de590();                  // 0x007de590
void Stub_Noop_D();                                // 0x007de910
void Global_ReleaseHandleE_007df2f0();             // 0x007df2f0
void Singleton_ReleaseDestroyF();                  // 0x007df530
void Global_ReleaseSlotc84();                      // 0x007dfde0
void Singleton_ReleaseG_007e0250();                // 0x007e0250
void Shutdown_ReleaseGlobal957c8c();               // 0x007e0520
void Cleanup_DeleteGlobalObj_1957c90();            // 0x007e07e0
void Global_ReleaseObj957C94();                    // 0x007e1260
void Global_ReleaseHandleE_007e1480();             // 0x007e1480
void Global_ReleaseSingleton_007e1c10();           // 0x007e1c10
void Global_ReleaseSlotca0();                      // 0x007e2140
void Global_ReleaseDtor_5();                       // 0x007e2930
void Singleton_Release_G();                        // 0x007e2ca0
void ReleaseGlobalObj01957cac();                   // 0x007e36d0
void Global_ReleaseSingleton_007e3b70();           // 0x007e3b70
void Global_ReleaseHandle_007e4470();              // 0x007e4470
void Global_ReleaseSingleton_G();                  // 0x007e4980
void Singleton_DestroyI();                         // 0x00881a80
void Global_ReleaseObj01957cbc();                  // 0x007e4e10
void Global_ReleaseObject_1957cc0();               // 0x007e57b0
void Global_ReleaseSingletonE_007e5d10();          // 0x007e5d10
void Global_ReleaseComObjG();                      // 0x007e6550
void Global_ReleaseSingletonF_007e6940();          // 0x007e6940
void Global_ReleaseObj957CD0();                    // 0x007e6c90
void Global_ReleaseObj01957cd4();                  // 0x007e78c0
void Global_ReleasePtr_01957cd8();                 // 0x007ea250
void Global_ReleaseObj957CDC();                    // 0x007ea480
void Global_ReleaseAndClearTable();                // 0x007f4180
void Singleton_ReleaseAndClear_2();                // 0x007f4f50
void Global_ReleaseSingletonF_007f51c0();          // 0x007f51c0
void Global_ReleaseDtor_6();                       // 0x007f54f0
void Global_ReleaseObj1959514();                   // 0x007f58e0
void Stub_Noop_E();                                // 0x007f5b60
void Global_ReleaseObj_0195951c();                 // 0x007f5fa0
void Global_ReleaseSingleton_007f6a10();           // 0x007f6a10
void Global_ReleaseSingletonC_007f6ed0();          // 0x007f6ed0
void Shutdown_ReleaseGlobal959538();               // 0x007f7540
void Singleton_Release_007f8820();                 // 0x007f8820
void Singleton_Release_01953f78();                 // 0x00743910
void Shutdown_ReleaseDat01959540();                // 0x007f8b30
void Global_ReleaseSingleton_H();                  // 0x007f9210
void Global_ReleaseHandleF_007f9470();             // 0x007f9470
void Singleton_Destroy9();                         // 0x007f9760
void Global_ReleaseObj1959550();                   // 0x007f9ef0
void Global_ReleaseObj1959554();                   // 0x007fdfe0
void Global_ReleaseHandleD_0076a290();                      // 0x0076a290
void ReleaseGlobalPtr_007fe330();                  // 0x007fe330
void Global_ReleaseSingletonG_007ffe40();          // 0x007ffe40
void Global_ReleaseSingletonC_00800130();          // 0x00800130
void Global_ReleaseSingletonD_00800c20();          // 0x00800c20
void Global_ReleaseDtor_7();                       // 0x00801330
void Global_ReleaseSlot956c();                     // 0x00802400
void Global_ReleaseSingleton_01959570();           // 0x00802e20
void Global_ReleaseAndNull_F();                    // 0x00803960
void Global_ReleaseSingletonF_00804260();          // 0x00804260
void Global_ReleaseObj195957c();                   // 0x00804b70
void Singleton_ReleaseDAT_01959580();              // 0x00805c40
void Global_ReleaseSlot1959584();                  // 0x008065d0
void Global_ReleaseSingleton_00807050();           // 0x00807050
void Global_ReleaseDtor_8();                       // 0x00807940
void Global_ReleaseHandle_008087a0();              // 0x008087a0
void Global_ReleaseSingletonH_00809770();          // 0x00809770
void Global_ReleaseObj1959598();                   // 0x0080a510
void Global_ReleaseSingleton_195959c();            // 0x0080b2f0
void Singleton_ReleaseAndClear_3();                // 0x0080c3b0
void Global_ReleaseInstance_0080d290();            // 0x0080d290
void Global_ReleasePtr_019595a8();                 // 0x0080e180
void Global_ReleaseSingletonD_0080ed60();          // 0x0080ed60
void Shutdown_ReleaseDat019595b0();                // 0x008106e0
void Global_ReleaseSlot19595b4();                  // 0x00811700
void Global_ReleaseObj19595b8();                   // 0x00811a00
void ReleaseGlobalObj019595bc();                   // 0x00812b50
void Global_ReleaseSingletonD_00814320();          // 0x00814320
void Global_ReleasePtr_019595c4();                 // 0x00815030
void Global_ReleasePtr_019595c8();                 // 0x00815800
void Global_ReleaseSingletonE_008165d0();          // 0x008165d0
void Global_ReleaseObj19595d0();                   // 0x00817ae0
void Global_ReleaseSingleton_19595d4();            // 0x008181f0
void Global_ReleaseSingletonG_00818710();          // 0x00818710
void Singleton_Release_019595dc();                 // 0x00818950
void Global_ReleaseSingleton_019595e0();           // 0x008190a0
void Global_ReleaseSingleton_19595e4();            // 0x008196d0
void Global_ReleaseSingleton_00819e20();           // 0x00819e20
void Global_ReleaseSingletonI_0081cb80();          // 0x0081cb80
void Global_ReleaseObj019595f0();                  // 0x0081f840
void Global_ReleaseSingletonF_0081fb00();          // 0x0081fb00
void Global_ReleaseSingleton_019595f8();           // 0x0081fdc0
void Global_ReleaseSingletonH_008209b0();          // 0x008209b0
void Global_ReleaseObjectI();                      // 0x008220a0
void Global_ReleaseHandleF_008226a0();             // 0x008226a0
void Global_ReleaseHandleG_00823100();             // 0x00823100
void Global_ReleaseSingletonG_00823c40();          // 0x00823c40
void Singleton_Destroy10();                        // 0x00824120
void Global_ReleaseObj0195961c();                  // 0x008246e0
void Global_ReleaseObj1959620();                   // 0x00825010
void Singleton_ReleaseE();                         // 0x00825560
void Global_ReleaseObject_00825a60();              // 0x00825a60
void Global_ReleaseSingletonJ_00826420();          // 0x00826420
void Singleton_ReleaseF_00826b50();                // 0x00826b50
void Global_ReleaseInstance_00828490();            // 0x00828490
void Singleton_ReleaseDAT_0195963c();              // 0x00828900
void Global_ReleaseSingleton_01959640();           // 0x00828ca0
void Global_ShutdownGroup();                       // 0x0082c440
void Global_ReleaseSingleton_I();                  // 0x0082c510
void Singleton_Destroy11();                        // 0x0082c840
void Stub_Noop_F();                                // 0x0082cb70
void ReleaseGlobalObj01959664();                   // 0x0082d0c0
void Singleton_ReleaseDAT_01959668();              // 0x0082e040
void Global_ReleaseSingletonE_0082e910();          // 0x0082e910
void Global_ReleaseSingletonE_0082ef10();          // 0x0082ef10
void Singleton_Release_01959678();                 // 0x0082f370
void Singleton_ReleaseDestroyG();                  // 0x0082f9e0
void Global_ReleaseObjectJ();                      // 0x00831360
void Global_ReleaseSingletonF_00831aa0();          // 0x00831aa0
void Global_ReleaseSingleton_019596b8();           // 0x008321e0
void Global_ReleaseAndNull_G();                    // 0x00832150
void Singleton_ReleaseDAT_019596ac();              // 0x00832110
void Global_ReleaseSingletonF_008320f0();          // 0x008320f0
void Global_ReleasePtr_019596a4();                 // 0x008320a0
void Stub_Noop_G();                                // 0x00832080
void Global_ReleaseSingleton_00831f60();           // 0x00831f60
void ReleaseGlobalObj0195969c();                   // 0x00832040
void Global_ReleaseObj1959698();                   // 0x00832000
void Global_ReleaseObj19596b4();                   // 0x00832190
void Global_ReleaseObjectE();                      // 0x00831f40
void Global_ReleaseObj19596bc();                   // 0x00832220
void Singleton_ReleaseDestroyH();                  // 0x00831f00
void Global_ReleaseObjectK();                      // 0x00835f70
void Global_ReleaseSlot9c4();                      // 0x00836c00
void Global_ReleaseObj19596c8();                   // 0x00836f90
void Global_ReleaseObj19596cc();                   // 0x00837510
void Singleton_Release_00838070();                 // 0x00838070
void Global_ReleaseObj19596d4();                   // 0x0083b8c0
void Singleton_Release_H();                        // 0x0083ca80
void Singleton_Release_0083d360();                 // 0x0083d360
void Cleanup_DeleteGlobalObj_19596e0();            // 0x0083df50
void Global_ReleaseHandleG_0083e850();             // 0x0083e850
void Global_ReleaseSingleton_019596e8();           // 0x0083f6c0
void Global_ReleaseSingletonG_00840b80();          // 0x00840b80
void Global_ReleaseSingletonH_00841ba0();          // 0x00841ba0
void Singleton_ReleaseDAT_019596f4();              // 0x00842220
void Global_ReleaseObj19596f8();                   // 0x00842e50
void Global_ReleaseSingletonH_00843420();          // 0x00843420
void Global_ReleaseObj1959700();                   // 0x00844a80
void Global_ReleaseSingletonG_00848190();          // 0x00848190
void Shutdown_ReleaseGlobalObj6();                 // 0x0084bce0
void Global_ReleaseSingleton_0084c0a0();           // 0x0084c0a0
void Global_ReleaseHandleH_0084c2d0();             // 0x0084c2d0
void Global_ReleaseHandle_0084c5f0();              // 0x0084c5f0
void Global_ReleaseObj1959718();                   // 0x0084c920
void Global_ReleaseSingletonG_0084cca0();          // 0x0084cca0
void Global_ReleaseObject_1959720();               // 0x0084d200
void Global_ReleaseSingleton_1959724();            // 0x0084d5d0
void Singleton_ReleaseDAT_01959728();              // 0x0084e740
void Cleanup_DeleteGlobalObj_195972c();            // 0x0084eb10
void Singleton_ReleaseDestroyI();                  // 0x0084ef20
void Singleton_DestroyH();                         // 0x0084f420
void Global_ReleaseSingleton_J();                  // 0x0084f7f0
void Global_ReleaseSingleton3();                   // 0x0084fa20
void Global_ReleaseInstance_00851700();            // 0x00851700
void Global_ReleaseObj1959744();                   // 0x00853b10
void Global_ReleaseObj1959748();                   // 0x00854160
void Singleton_ReleaseAndClear_4();                // 0x00858c30
void Global_ReleaseObj1959750();                   // 0x00859230
void Stub_Noop_H();                                // 0x0085b560
void Global_ReleaseListHead();                     // 0x00862720
void Global_ReleaseObjectF();                      // 0x00862850
void Global_ReleaseSingleton_008639c0();           // 0x008639c0
void Global_ReleaseObject_00863f10();              // 0x00863f10
void Global_ReleaseSingleton_1959cb4();            // 0x00864a50
void Global_ReleaseObject_1959cb8();               // 0x00865860
void Global_ReleaseObj1959cbc();                   // 0x00868870
void Global_ReleaseHandleH_00868d70();             // 0x00868d70
void Global_ReleasePtr_01959cc4();                 // 0x00869890
void Global_ReleaseSingletonI_0086dd30();          // 0x0086dd30
void Global_ReleaseObj1959ccc();                   // 0x0086f140
void Global_ReleaseHandle_0086f7e0();              // 0x0086f7e0
void Singleton_Destroy12();                        // 0x00871ac0
void Global_ReleaseObj1959cd8();                   // 0x00871d00
void Global_ReleaseSingleton_00872720();           // 0x00872720
void Global_ReleasePtr_01959ce0();                 // 0x00872e70
void Global_ReleaseSlot9ce4();                     // 0x00874930
void Shutdown_ReleaseDat01959ce8();                // 0x00875040
void Global_ReleaseInstance_00876e60();            // 0x00876e60
void ReleaseGlobalObj01959cf0();                   // 0x00877080
void Global_ReleaseInstanceF();                    // 0x00879430
void Singleton_Release_I();                        // 0x0087c470
void Singleton_Release_01959D00();                 // 0x00880090
void Singleton_Release_01959D04();                 // 0x00881290
void Singleton_Release_01959D0C();                 // 0x00881d60
void Global_ReleaseObjectL();                      // 0x00881fb0
void Singleton_ReleasePair_01959D14();             // 0x00882bd0
void Singleton_Release_01959D20();                 // 0x008857b0
void Singleton_ReleaseG_008859d0();                // 0x008859d0
void Singleton_ReleaseAndClear_5();                // 0x00886f90
void Global_ReleaseHandle_00885ca0();              // 0x00885ca0
void Singleton_Release_01959d38();                 // 0x008877f0
void Global_Release_01959D84();                    // 0x00899a20
void Singleton_Release_01959d8c();                 // 0x00899ed0
void Global_Release_01959D94();                    // 0x0089a3a0
void Global_ReleaseSingletonJ_0089a6e0();          // 0x0089a6e0
void Global_ReleaseSlot_01959DA4();                // 0x0089a950
void Global_ReleaseBuffersAndSingleton();          // 0x0089b7f0
void Global_ReleaseSingleton4();                   // 0x0089b8a0
void Singleton_ReleaseDAT_01959dc0();              // 0x0089bd30
void Shutdown_Release_01959DC8();                  // 0x0089c2f0
void Global_ReleaseObject_0089c990();              // 0x0089c990
void Global_ReleaseDtor_9();                       // 0x0089ce20
void Global_ReleaseSingleton_0089d120();           // 0x0089d120
void Shutdown_ReleaseGlobalObj7();                 // 0x0089d460
void Global_ReleaseAndNull_H();                    // 0x0089e770
void Global_DestroyLockedInstance();               // 0x007793d0
void Global_ReleaseSlot9de0();                     // 0x0089eda0
void Global_ReleaseSingletonK();                   // 0x0089f330
void Global_Release_01959DEC();                    // 0x008a3190
void Global_ReleaseSingleton_008abe00();           // 0x008abe00
void Singleton_Release_008abd80();                 // 0x008abd80
void Singleton_ReleaseH();                         // 0x008ad110
void Singleton_Release_01959df8();                 // 0x008ad070
void Global_ReleaseSingletonL_008ae4e0();          // 0x008ae4e0
void Global_ReleaseSingletonL_008afda0();          // 0x008afda0
void Global_ReleaseSingletonH_008b2c60();          // 0x008b2c60
void Global_ReleaseObj01959e0c();                  // 0x008b3ea0
void Global_ReleaseObj_01959e10();                 // 0x008b41c0
void Global_ReleasePtr_01959e14();                 // 0x008b55a0
void Global_ReleaseSlot9e18();                     // 0x008b62e0
void Global_ReleaseSingleton5();                   // 0x008b83d0
void Global_ReleaseObj_0195414c();                 // 0x00761290
void Singleton_ReleaseF_00764470();                // 0x00764470
void Global_ReleaseObj_0195417c();                 // 0x00767560
void Global_ReleaseSingleton6();                   // 0x008b8d70
void Global_ReleaseHandle_00750580();              // 0x00750580
void Global_ReleaseSingletonI_008b84b0();          // 0x008b84b0
void Global_ReleaseHandleC();                      // 0x007509a0
void ReleaseGlobalPtr_007509d0();                  // 0x007509d0
void Singleton_Destroy13();                        // 0x008bcf30
void Shutdown_ReleaseGlobalObj5();                 // 0x0072e4e0
void Global_ReleaseObjectM();                      // 0x008bd280
void Global_ReleasePtr_01959e48();                 // 0x008bd600
void ReleaseGlobalObj01942fa4();                   // 0x0072a150
void Singleton_ReleaseD();                         // 0x00729e50
void Singleton_ReleaseGlobal();                    // 0x008bef80
void RenderTargetMgr_Destroy();                    // 0x00732e30
void Singleton_DestroyJ();                         // 0x008bf540
void Global_Release_01959E5C();                    // 0x008c0120
void Cleanup_DeleteGlobalObj_1959e58();            // 0x008c0050
void Global_ReleaseSingleton_008c1270();           // 0x008c1270
void Global_ReleaseObj01959e64();                  // 0x008c12c0
void Global_ReleaseSingleton_008c5030();           // 0x008c5030
void ReleaseGlobalPtr_008c5240();                  // 0x008c5240
void ReleaseGlobalObj01959e70();                   // 0x008c5290
void ReleaseGlobalObj01959e78();                   // 0x008c67b0
void Global_ReleaseObject_1959e74();               // 0x008c6770
void Cleanup_DeleteGlobalObj_1959e7c();            // 0x008c7b60
void ReleaseGlobalObj01959e80();                   // 0x008c7bc0
void Global_ReleaseAndClearM();                    // 0x008c81c0
void Global_ReleaseAndNull_I();                    // 0x008c88b0
void Global_ReleaseObjects_008c9230();             // 0x008c9230
void Cleanup_DeleteGlobalObj_1959e98();            // 0x008ccd40
void Global_ReleaseObjectD();                      // 0x007a94c0
void Global_ReleaseSingletonM_008ccfd0();          // 0x008ccfd0
void Stub_Noop_I();                                // 0x008cd730
void Global_ReleaseSingleton_01959ea4();           // 0x008cdcf0
void Global_ReleaseSingleton_008cee10();           // 0x008cee10
void Global_Release_01959F24();                    // 0x008d61c0
void Global_ReleaseSingletonH_008d6f80();          // 0x008d6f80
void Global_ReleaseSingleton_01959F2C();           // 0x008d8090
void Global_ReleaseAndNull_J();                    // 0x008d83a0
void Global_ReleaseHandleI();                      // 0x008da110
void Cleanup_DeleteGlobalObj_195a0dc();            // 0x008e80e0
void Global_ReleaseObjVtbl0();                     // 0x008e9940
void Global_ReleaseObject_008ea0d0();              // 0x008ea0d0
void Global_ReleaseSingleton_0195a0e8();           // 0x008eac50
void Global_ReleaseObjectN();                      // 0x008ef270
void Global_ReleaseSingletonE_0079f770();          // 0x0079f770
void Global_ReleaseHandle_008efa20();              // 0x008efa20
void Shutdown_ReleaseGlobalObj_007be800();         // 0x007be800
void Global_ReleaseSingletonM_008f07c0();          // 0x008f07c0
void Singleton_Release_00797650();                 // 0x00797650
void Singleton_ReleaseObjVtbl0();                  // 0x008f9520
void Global_FreeDword01943528();                   // 0x00732380
void Global_ReleaseSingleton_K();                  // 0x008fad40
void ReleaseGlobalObj01953f74();                   // 0x0073faf0
void Global_ReleaseSingletonI_008fb2b0();          // 0x008fb2b0
void Global_ReleaseSlot957a30();                   // 0x007c2af0
void Singleton_Destroy8();                         // 0x0077bc10
void Global_ReleaseSingleton_01957970();           // 0x007a27e0
void Stub_Noop_C();                                // 0x006fba80
void Global_ReleaseObj_0195793c();                 // 0x0079f460
void Stub_Empty();                                 // 0x0071d9d0
void Stub_Empty2();                                // 0x0071d0e0
void Global_ReleaseSlota144();                     // 0x008fbf90
void Global_ReleaseSingletons_Octet();             // 0x0070ead0
void Global_ReleaseObject_008fccf0();              // 0x008fccf0
void Global_ReleaseSingleton_0195A164();           // 0x00901a90
void Global_ReleaseObjectO();                      // 0x00902870
void Singleton_ReleaseObjVtbl1();                  // 0x00906030
void Singleton_ReleaseObjVtbl2();                  // 0x009064e0
void Global_ReleaseSingletonI_009074b0();          // 0x009074b0
void Global_ReleaseSingleton_0195a178();           // 0x00908530
void Singleton_ReleaseObjVtbl3();                  // 0x00908f10
void Cleanup_DeleteGlobalObj_195a180();            // 0x009098a0
void Singleton_ReleaseAndClear_6();                // 0x0090af20
void Global_ReleaseSingletonI_0090bb40();          // 0x0090bb40
void Cleanup_ResetPoolsAndRelease();               // 0x0090dfc0
void Singleton_Release_0195a1a8();                 // 0x009134d0
void ReleaseGlobalPtr_00916490();                  // 0x00916490
void Shutdown_ReleaseGlobalObj_0091b990();         // 0x0091b990
void Global_ReleaseInstance_0091d690();            // 0x0091d690
void Global_ReleaseAndClearN();                    // 0x0091e8f0
void Global_ReleaseSingletonJ_00934020();          // 0x00934020
void Shutdown_ReleaseGlobalObj8();                 // 0x00936b70
void Global_ReleaseObjectG();                      // 0x0079edc0
void Global_ReleaseObj_01957938();                 // 0x0079f110
void Cleanup_DeleteGlobalObj_1957924();            // 0x0078af30
void Obj_ReleaseGlobalInstance();                  // 0x0079ce80
void Global_ReleaseObject_1957920();               // 0x00789130
void Global_ReleaseObject_1942c18();               // 0x006fb470
void Singleton_ReleaseDAT_019430c4();              // 0x0072e120
void Global_ReleaseObj1943530();                   // 0x00734060
void Singleton_ReleaseObjVtbl4();                  // 0x00938490
void Globals_FreeTwo();                       // 0x00711ba0

// FUNCTION: 0071c9b0
int Engine_ShutdownAllSubsystems() {
    if (--g_refCount == 0) {
        g_system->Stop(0);
        Global_ReleaseObjectH();
        g_console->Shutdown();
        delete g_console;
        g_console = 0;
        g_consoleContext = 0;

        Global_ReleaseObj957C58();
        Global_ReleaseSingleton_1957c60();
        Global_ReleaseObj01957c64();
        ReleaseGlobalObj01957c68();
        Global_ReleaseAndClearL();
        Global_ReleaseComObjF();
        ReleaseGlobalPtr_007de590();
        Stub_Noop_D();
        Global_ReleaseHandleE_007df2f0();
        Singleton_ReleaseDestroyF();
        Global_ReleaseSlotc84();
        Singleton_ReleaseG_007e0250();
        Shutdown_ReleaseGlobal957c8c();
        Cleanup_DeleteGlobalObj_1957c90();
        Global_ReleaseObj957C94();
        Global_ReleaseHandleE_007e1480();
        Global_ReleaseSingleton_007e1c10();
        Global_ReleaseSlotca0();
        Global_ReleaseDtor_5();
        Singleton_Release_G();
        ReleaseGlobalObj01957cac();
        Global_ReleaseSingleton_007e3b70();
        Global_ReleaseHandle_007e4470();
        Global_ReleaseSingleton_G();
        Singleton_DestroyI();
        Global_ReleaseObj01957cbc();
        Global_ReleaseObject_1957cc0();
        Global_ReleaseSingletonE_007e5d10();
        Global_ReleaseComObjG();
        Global_ReleaseSingletonF_007e6940();
        Global_ReleaseObj957CD0();
        Global_ReleaseObj01957cd4();
        Global_ReleasePtr_01957cd8();
        Global_ReleaseObj957CDC();
        Global_ReleaseAndClearTable();
        Singleton_ReleaseAndClear_2();
        Global_ReleaseSingletonF_007f51c0();
        Global_ReleaseDtor_6();
        Global_ReleaseObj1959514();
        Stub_Noop_E();
        Global_ReleaseObj_0195951c();
        Global_ReleaseSingleton_007f6a10();
        Global_ReleaseSingletonC_007f6ed0();
        Shutdown_ReleaseGlobal959538();
        Singleton_Release_007f8820();
        Singleton_Release_01953f78();
        Shutdown_ReleaseDat01959540();
        Global_ReleaseSingleton_H();
        Global_ReleaseHandleF_007f9470();
        Singleton_Destroy9();
        Global_ReleaseObj1959550();
        Global_ReleaseObj1959554();
        Global_ReleaseHandleD_0076a290();
        ReleaseGlobalPtr_007fe330();
        Global_ReleaseSingletonG_007ffe40();
        Global_ReleaseSingletonC_00800130();
        Global_ReleaseSingletonD_00800c20();
        Global_ReleaseDtor_7();
        Global_ReleaseSlot956c();
        Global_ReleaseSingleton_01959570();
        Global_ReleaseAndNull_F();
        Global_ReleaseSingletonF_00804260();
        Global_ReleaseObj195957c();
        Singleton_ReleaseDAT_01959580();
        Global_ReleaseSlot1959584();
        Global_ReleaseSingleton_00807050();
        Global_ReleaseDtor_8();
        Global_ReleaseHandle_008087a0();
        Global_ReleaseSingletonH_00809770();
        Global_ReleaseObj1959598();
        Global_ReleaseSingleton_195959c();
        Singleton_ReleaseAndClear_3();
        Global_ReleaseInstance_0080d290();
        Global_ReleasePtr_019595a8();
        Global_ReleaseSingletonD_0080ed60();
        Shutdown_ReleaseDat019595b0();
        Global_ReleaseSlot19595b4();
        Global_ReleaseObj19595b8();
        ReleaseGlobalObj019595bc();
        Global_ReleaseSingletonD_00814320();
        Global_ReleasePtr_019595c4();
        Global_ReleasePtr_019595c8();
        Global_ReleaseSingletonE_008165d0();
        Global_ReleaseObj19595d0();
        Global_ReleaseSingleton_19595d4();
        Global_ReleaseSingletonG_00818710();
        Singleton_Release_019595dc();
        Global_ReleaseSingleton_019595e0();
        Global_ReleaseSingleton_19595e4();
        Global_ReleaseSingleton_00819e20();
        Global_ReleaseSingletonI_0081cb80();
        Global_ReleaseObj019595f0();
        Global_ReleaseSingletonF_0081fb00();
        Global_ReleaseSingleton_019595f8();
        Global_ReleaseSingletonH_008209b0();
        Global_ReleaseObjectI();
        Global_ReleaseHandleF_008226a0();
        Global_ReleaseHandleG_00823100();
        Global_ReleaseSingletonG_00823c40();
        Singleton_Destroy10();
        Global_ReleaseObj0195961c();
        Global_ReleaseObj1959620();
        Singleton_ReleaseE();
        Global_ReleaseObject_00825a60();
        Global_ReleaseSingletonJ_00826420();
        Singleton_ReleaseF_00826b50();
        Global_ReleaseInstance_00828490();
        Singleton_ReleaseDAT_0195963c();
        Global_ReleaseSingleton_01959640();
        Global_ShutdownGroup();
        Global_ReleaseSingleton_I();
        Singleton_Destroy11();
        Stub_Noop_F();
        ReleaseGlobalObj01959664();
        Singleton_ReleaseDAT_01959668();
        Global_ReleaseSingletonE_0082e910();
        Global_ReleaseSingletonE_0082ef10();
        Singleton_Release_01959678();
        Singleton_ReleaseDestroyG();
        Global_ReleaseObjectJ();
        Global_ReleaseSingletonF_00831aa0();
        Global_ReleaseSingleton_019596b8();
        Global_ReleaseAndNull_G();
        Singleton_ReleaseDAT_019596ac();
        Global_ReleaseSingletonF_008320f0();
        Global_ReleasePtr_019596a4();
        Stub_Noop_G();
        Global_ReleaseSingleton_00831f60();
        ReleaseGlobalObj0195969c();
        Global_ReleaseObj1959698();
        Global_ReleaseObj19596b4();
        Global_ReleaseObjectE();
        Global_ReleaseObj19596bc();
        Singleton_ReleaseDestroyH();
        Global_ReleaseObjectK();
        Global_ReleaseSlot9c4();
        Global_ReleaseObj19596c8();
        Global_ReleaseObj19596cc();
        Singleton_Release_00838070();
        Global_ReleaseObj19596d4();
        Singleton_Release_H();
        Singleton_Release_0083d360();
        Cleanup_DeleteGlobalObj_19596e0();
        Global_ReleaseHandleG_0083e850();
        Global_ReleaseSingleton_019596e8();
        Global_ReleaseSingletonG_00840b80();
        Global_ReleaseSingletonH_00841ba0();
        Singleton_ReleaseDAT_019596f4();
        Global_ReleaseObj19596f8();
        Global_ReleaseSingletonH_00843420();
        Global_ReleaseObj1959700();
        Global_ReleaseSingletonG_00848190();
        Shutdown_ReleaseGlobalObj6();
        Global_ReleaseSingleton_0084c0a0();
        Global_ReleaseHandleH_0084c2d0();
        Global_ReleaseHandle_0084c5f0();
        Global_ReleaseObj1959718();
        Global_ReleaseSingletonG_0084cca0();
        Global_ReleaseObject_1959720();
        Global_ReleaseSingleton_1959724();
        Singleton_ReleaseDAT_01959728();
        Cleanup_DeleteGlobalObj_195972c();
        Singleton_ReleaseDestroyI();
        Singleton_DestroyH();
        Global_ReleaseSingleton_J();
        Global_ReleaseSingleton3();
        Global_ReleaseInstance_00851700();
        Global_ReleaseObj1959744();
        Global_ReleaseObj1959748();
        Singleton_ReleaseAndClear_4();
        Global_ReleaseObj1959750();
        Stub_Noop_H();
        Global_ReleaseListHead();
        Global_ReleaseObjectF();
        Global_ReleaseSingleton_008639c0();
        Global_ReleaseObject_00863f10();
        Global_ReleaseSingleton_1959cb4();
        Global_ReleaseObject_1959cb8();
        Global_ReleaseObj1959cbc();
        Global_ReleaseHandleH_00868d70();
        Global_ReleasePtr_01959cc4();
        Global_ReleaseSingletonI_0086dd30();
        Global_ReleaseObj1959ccc();
        Global_ReleaseHandle_0086f7e0();
        Singleton_Destroy12();
        Global_ReleaseObj1959cd8();
        Global_ReleaseSingleton_00872720();
        Global_ReleasePtr_01959ce0();
        Global_ReleaseSlot9ce4();
        Shutdown_ReleaseDat01959ce8();
        Global_ReleaseInstance_00876e60();
        ReleaseGlobalObj01959cf0();
        Global_ReleaseInstanceF();
        Singleton_Release_I();
        Singleton_Release_01959D00();
        Singleton_Release_01959D04();
        Singleton_Release_01959D0C();
        Global_ReleaseObjectL();
        Singleton_ReleasePair_01959D14();
        Singleton_Release_01959D20();
        Singleton_ReleaseG_008859d0();
        Singleton_ReleaseAndClear_5();
        Global_ReleaseHandle_00885ca0();
        Singleton_Release_01959d38();
        Global_Release_01959D84();
        Singleton_Release_01959d8c();
        Global_Release_01959D94();
        Global_ReleaseSingletonJ_0089a6e0();
        Global_ReleaseSlot_01959DA4();
        Global_ReleaseBuffersAndSingleton();
        Global_ReleaseSingleton4();
        Singleton_ReleaseDAT_01959dc0();
        Shutdown_Release_01959DC8();
        Global_ReleaseObject_0089c990();
        Global_ReleaseDtor_9();
        Global_ReleaseSingleton_0089d120();
        Shutdown_ReleaseGlobalObj7();
        Global_ReleaseAndNull_H();
        Global_DestroyLockedInstance();
        Global_ReleaseSlot9de0();
        Global_ReleaseSingletonK();
        Global_Release_01959DEC();
        Global_ReleaseSingleton_008abe00();
        Singleton_Release_008abd80();
        Singleton_ReleaseH();
        Singleton_Release_01959df8();
        Global_ReleaseSingletonL_008ae4e0();
        Global_ReleaseSingletonL_008afda0();
        Global_ReleaseSingletonH_008b2c60();
        Global_ReleaseObj01959e0c();
        Global_ReleaseObj_01959e10();
        Global_ReleasePtr_01959e14();
        Global_ReleaseSlot9e18();
        Global_ReleaseSingleton5();
        Global_ReleaseObj_0195414c();
        Singleton_ReleaseF_00764470();
        Global_ReleaseObj_0195417c();
        Global_ReleaseSingleton6();
        Global_ReleaseHandle_00750580();
        Global_ReleaseSingletonI_008b84b0();
        Global_ReleaseHandleC();
        ReleaseGlobalPtr_007509d0();
        Singleton_Destroy13();
        Shutdown_ReleaseGlobalObj5();
        Global_ReleaseObjectM();
        Global_ReleasePtr_01959e48();
        ReleaseGlobalObj01942fa4();
        Singleton_ReleaseD();
        Singleton_ReleaseGlobal();
        RenderTargetMgr_Destroy();
        Singleton_DestroyJ();
        Global_Release_01959E5C();
        Cleanup_DeleteGlobalObj_1959e58();
        Global_ReleaseSingleton_008c1270();
        Global_ReleaseObj01959e64();
        Global_ReleaseSingleton_008c5030();
        ReleaseGlobalPtr_008c5240();
        ReleaseGlobalObj01959e70();
        ReleaseGlobalObj01959e78();
        Global_ReleaseObject_1959e74();
        Cleanup_DeleteGlobalObj_1959e7c();
        ReleaseGlobalObj01959e80();
        Global_ReleaseAndClearM();
        Global_ReleaseAndNull_I();
        Global_ReleaseObjects_008c9230();
        Cleanup_DeleteGlobalObj_1959e98();
        Global_ReleaseObjectD();
        Global_ReleaseSingletonM_008ccfd0();
        Stub_Noop_I();
        Global_ReleaseSingleton_01959ea4();
        Global_ReleaseSingleton_008cee10();
        Global_Release_01959F24();
        Global_ReleaseSingletonH_008d6f80();
        Global_ReleaseSingleton_01959F2C();
        Global_ReleaseAndNull_J();
        Global_ReleaseHandleI();
        Cleanup_DeleteGlobalObj_195a0dc();
        Global_ReleaseObjVtbl0();
        Global_ReleaseObject_008ea0d0();
        Global_ReleaseSingleton_0195a0e8();
        Global_ReleaseObjectN();
        Global_ReleaseSingletonE_0079f770();
        Global_ReleaseHandle_008efa20();
        Shutdown_ReleaseGlobalObj_007be800();
        Global_ReleaseSingletonM_008f07c0();
        Singleton_Release_00797650();
        Singleton_ReleaseObjVtbl0();
        Global_FreeDword01943528();
        Global_ReleaseSingleton_K();
        ReleaseGlobalObj01953f74();
        Global_ReleaseSingletonI_008fb2b0();
        Global_ReleaseSlot957a30();
        Singleton_Destroy8();
        Global_ReleaseSingleton_01957970();
        Stub_Noop_C();
        Global_ReleaseObj_0195793c();
        Stub_Empty();
        Stub_Empty2();
        Global_ReleaseSlota144();
        Global_ReleaseSingletons_Octet();
        Global_ReleaseObject_008fccf0();
        Global_ReleaseSingleton_0195A164();
        Global_ReleaseObjectO();
        Singleton_ReleaseObjVtbl1();
        Singleton_ReleaseObjVtbl2();
        Global_ReleaseSingletonI_009074b0();
        Global_ReleaseSingleton_0195a178();
        Singleton_ReleaseObjVtbl3();
        Cleanup_DeleteGlobalObj_195a180();
        Singleton_ReleaseAndClear_6();
        Global_ReleaseSingletonI_0090bb40();
        Cleanup_ResetPoolsAndRelease();
        Singleton_Release_0195a1a8();
        ReleaseGlobalPtr_00916490();
        Shutdown_ReleaseGlobalObj_0091b990();
        Global_ReleaseInstance_0091d690();
        Global_ReleaseAndClearN();
        Global_ReleaseSingletonJ_00934020();
        Shutdown_ReleaseGlobalObj8();
        Global_ReleaseObjectG();
        Global_ReleaseObj_01957938();
        Cleanup_DeleteGlobalObj_1957924();
        Obj_ReleaseGlobalInstance();
        Global_ReleaseObject_1957920();
        Global_ReleaseObject_1942c18();
        Singleton_ReleaseDAT_019430c4();
        Global_ReleaseObj1943530();
        Singleton_ReleaseObjVtbl4();

        delete g_buffers;
        delete g_service;
        delete g_manager;
        Globals_FreeTwo();
    }
    return g_refCount;
}
