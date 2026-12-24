// STATUS: 99.2% WS temporary stack slots differ (decode temp vs name temp, message vs path+ temp)
// DOES: [Network] Signs the dedicated server in to LIVE: opens the server console, prints the sign-in message and waits for the result. On success it saves the login name to DedicatedServer.ini when sign-in options were given, otherwise it prints the error in the game language.
// NAME: Server::SignInToLive (own name)
extern "C" void __cdecl _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
extern "C" void* __cdecl memset(void*, int, unsigned);
#pragma intrinsic(memset)
extern "C" {
__declspec(dllimport) int __stdcall FreeConsole();
__declspec(dllimport) int __stdcall AllocConsole();
__declspec(dllimport) int __stdcall SetConsoleTitleA(const char*);
__declspec(dllimport) int __stdcall SetConsoleCtrlHandler(int (__stdcall*)(unsigned), int);
__declspec(dllimport) void* __stdcall GetStdHandle(unsigned);
__declspec(dllimport) long __stdcall SHGetFolderPathW(void*, int, void*, unsigned, wchar_t*);
__declspec(dllimport) int __stdcall CreateDirectoryW(const wchar_t*, void*);
__declspec(dllimport) int __stdcall WritePrivateProfileStringW(
    const wchar_t*, const wchar_t*, const wchar_t*, const wchar_t*);
}
template<class T> inline T Tn(T x){ return x ? x : x; }
int __stdcall ConsoleControl(unsigned);
extern bool g_consoleOn;
extern unsigned char g_language;
void __stdcall Ordinal_5257(const wchar_t*, const wchar_t*, unsigned, void*) throw();
void __stdcall Ordinal_5259(const wchar_t*, const wchar_t*, unsigned, void*) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long*);
extern "C" __declspec(dllimport) void* __stdcall GetCurrentProcess();
extern "C" __declspec(dllimport) int __stdcall TerminateProcess(void* h, unsigned code);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                               // 0x11e86d8
int __stdcall Ordinal_1082(void* p) throw();

struct WS {
  wchar_t* s;
  WS() : s(0) {}
  WS* Assign(const wchar_t* p);              // 0x467320
  WS(const wchar_t* p) { Assign(p); }
  __declspec(noalias) WS& operator=(const WS& o) throw();        // 0x4012a8
  long* Rc() const { return (long*)((char*)s - 4); }
  static void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
  void SetData(const WS& other) {
    s = other.s;
    if (s) InterlockedIncrement(Rc());
  }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } }
};
WS operator+(const WS& path, const wchar_t* suffix);
struct Line {
  int d[11];
  Line();                                    // 0x586510
  ~Line();                                   // 0x5865e0
  void Set(const WS& w);                     // 0x585fa0
};
struct LineVec {
  char al;
  Line* first; Line* last; Line* end;
  LineVec() : first(0), last(0), end(0) {}
  ~LineVec();                                // 0x446970
  void push_back(const Line& l);             // 0x5a7fd0
  Line& operator[](int i) { return first[i]; }
};
WS Text_ExpandTimeTokens(const WS& fmt, LineVec& lines, int flags);   // 0x588f90
void Console_WriteLineW(void* con, const wchar_t* fmt, ...) throw();  // 0x6eecb0

struct ProfileField { wchar_t* Decode(); };
struct Session {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
  virtual void v08(); virtual void v09(); virtual void v0a(); virtual void v0b();
  virtual void v0c(); virtual void v0d(); virtual void v0e(); virtual void v0f();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
  virtual void v18(); virtual void v19(); virtual void v1a(); virtual void v1b();
  virtual void v1c(); virtual void v1d(); virtual void v1e(); virtual void v1f();
  virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
  virtual char* GetProfile();                // 0x90
  char pad_4[0x124 - 4];
  int mode;          // +0x124
  char b128;         // +0x128
  char b129;         // +0x129
  char b12a;
  wchar_t* name;     // +0x12c
  wchar_t* password;
};
extern Session* g_session;   // 0x1277b7c
struct Overlapped {
    volatile unsigned status;
    unsigned data[6];
    bool Complete() const { return status != 0x3e5; }
    unsigned Read() const { return status; }
};

struct Server {
    char pad0[0x40];
    bool haveConsole;
    void* output;
    char pad48[0x320 - 0x48];
    int state;
    char pad324[0x338 - 0x324];
    const wchar_t* account;
    double stateTime, now;
    void SetState(int n) { stateTime = now; state = n; }
    void Server_AllocConsoleAndTitle();
};

// FUNCTION: 006f3be0
void Server::Server_AllocConsoleAndTitle()
{
    if (!haveConsole && g_consoleOn) {
        FreeConsole();
        AllocConsole();
        SetConsoleTitleA("Shadowrun Dedicated Server");
        SetConsoleCtrlHandler(ConsoleControl, 1);
        output = GetStdHandle(-11);
        haveConsole = true;
    }
    Session* ses = g_session;
    char* profile = ses->GetProfile();
    WS name(ses->name);
    WS password(ses->password);
    WS message;
    if (ses->b12a) {
        Ordinal_5257(name.s, 0, 2, 0);
        TerminateProcess(GetCurrentProcess(), 0);
    }
    LineVec lines;
    lines.push_back(Line());
    if (ses->b128 || ses->b129)
        lines[0].Set(WS(name.s));
    else
        lines[0].Set(WS(account));
    message.SetData(Text_ExpandTimeTokens(WS(((ProfileField*)(*(char* volatile*)&profile + 0x390))->Decode()), lines, 0));
    Console_WriteLineW(this, L"%s", message.s);
    Overlapped ov;
    memset(&ov, 0, sizeof(ov));
    if (ses->b128)
        Ordinal_5259(name.s, 0, 6, &ov);
    else if (ses->b129)
        Ordinal_5259(name.s, password.s, 7, &ov);
    else
        Ordinal_5259(account, 0, 6, &ov);
    for (;;) { unsigned status = ov.status; _ReadWriteBarrier(); if (status != 0x3e5) break; }
    unsigned error = Ordinal_1082(&ov);
    if (error == 0) {
        if (ses->b128 || ses->b129) {
            wchar_t folder[260];
            SHGetFolderPathW(0, 0x801a, 0, 0, folder);
            WS path(folder);
            path = path + L"\\Microsoft\\Shadowrun";
            CreateDirectoryW(path.s, 0);
            path = path + L"\\DedicatedServer.ini";
            const wchar_t* login = ses->name;
            WritePrivateProfileStringW(L"Config", L"Login", login, path.s);
        }
    } else {
        unsigned lang = g_language;
        struct ErrorMessages { const wchar_t* unknown[11]; const wchar_t* connection[11]; const wchar_t* invalid[11]; } errors;
        errors.connection[0] = L"Cannot connect to LIVE.  Please verify your connection to the internet.";
        errors.connection[1] = L"No se pudo establecer la conexi\u00f3n a LIVE. Comprueba que tienes conexi\u00f3n a Internet.";
        errors.connection[2] = L"Impossible de se connecter \u00e0 LIVE. Veuillez v\u00e9rifier que vous \u00eates connect\u00e9 \u00e0 Internet.";
        errors.connection[3] = L"Verbindung zu LIVE fehlgeschlagen. Bitte \u00fcberpr\u00fcfen Sie Ihre Internetverbindung.";
        errors.connection[4] = L"Impossibile connettersi a LIVE.  Verifica la connessione a Internet.";
        errors.connection[5] = L"You must be signed in to a profile to earn achievements.";
        errors.connection[6] = L"LIVE \u306b\u63a5\u7d9a\u3067\u304d\u307e\u305b\u3093\u3002\u30cd\u30c3\u30c8\u30ef\u30fc\u30af\u306b\u63a5\u7d9a\u3055\u308c\u3066\u3044\u308b\u304b\u78ba\u8a8d\u3057\u3066\u304f\u3060\u3055\u3044";
        errors.connection[7] = L"LIVE\uc5d0 \uc5f0\uacb0\ud560 \uc218 \uc5c6\uc2b5\ub2c8\ub2e4. \uc778\ud130\ub137 \uc5f0\uacb0\uc744 \ud655\uc778\ud558\uc2ed\uc2dc\uc624.";
        errors.connection[8] = L"\u65e0\u6cd5\u8fde\u63a5\u81f3 LIVE\u3002 \u8bf7\u68c0\u67e5\u4e92\u8054\u7f51\u8fde\u63a5\u662f\u5426\u6b63\u5e38\u3002";
        errors.connection[9] = L"\u7121\u6cd5\u9023\u7dda\u5230 LIVE\u3002\u8acb\u78ba\u8a8d\u6709\u9023\u7dda\u5230\u7db2\u969b\u7db2\u8def\u3002";
        errors.connection[10] = L"No se pudo establecer la conexi\u00f3n a LIVE. Comprueba que tienes conexi\u00f3n a Internet.";
        errors.invalid[0] = L"The username and/or password is invalid.";
        errors.invalid[1] = L"El nombre de usuario o la contrase\u00f1a no son v\u00e1lidos. ";
        errors.invalid[2] = L"Le nom d\u2019utilisateur et/ou le mot de passe sont invalides. ";
        errors.invalid[3] = L"Benutzername und/oder Passwort ung\u00fcltig.";
        errors.invalid[4] = L"Username e/o password non corretti.  ";
        errors.invalid[5] = L"You must be signed in to a profile to earn achievements.";
        errors.invalid[6] = L"\u7121\u52b9\u306a\u30e6\u30fc\u30b6\u30fc\u540d\u307e\u305f\u306f\u30d1\u30b9\u30ef\u30fc\u30c9\u3067\u3059";
        errors.invalid[7] = L"\uc0ac\uc6a9\uc790 \uc774\ub984 \ubc0f/\ub610\ub294 \uc554\ud638\uac00 \uc798\ubabb\ub418\uc5c8\uc2b5\ub2c8\ub2e4.";
        errors.invalid[8] = L"\u7528\u6237\u540d\u548c/\u6216\u5bc6\u7801\u65e0\u6548\u3002";
        errors.invalid[9] = L"\u4f7f\u7528\u8005\u540d\u7a31\u548c (\u6216) \u5bc6\u78bc\u7121\u6548\u3002";
        errors.invalid[10] = L"El nombre de usuario o la contrase\u00f1a no son v\u00e1lidos. ";
        errors.unknown[0] = L"Unknown error with LIVE.";
        errors.unknown[1] = L"Error desconocido con LIVE.";
        errors.unknown[2] = L"Erreur inconnue avec LIVE.";
        errors.unknown[3] = L"Unbekannter LIVE-Fehler.";
        errors.unknown[4] = L"Errore sconosciuto su LIVE.";
        errors.unknown[5] = L"You must be signed in to a profile to earn achievements.";
        errors.unknown[6] = L"LIVE \u3067\u539f\u56e0\u4e0d\u660e\u306e\u30a8\u30e9\u30fc\u304c\u767a\u751f\u3057\u307e\u3057\u305f";
        errors.unknown[7] = L"LIVE\uc5d0\uc11c \uc54c \uc218 \uc5c6\ub294 \uc624\ub958.";
        errors.unknown[8] = L"\u8fde\u63a5 LIVE \u65f6\u53d1\u751f\u672a\u77e5\u9519\u8bef\u3002";
        errors.unknown[9] = L"LIVE \u6709\u4e0d\u660e\u7684\u932f\u8aa4\u3002";
        errors.unknown[10] = L"Error desconocido con LIVE.";
        switch (error) {
        case 0x80151000:
            Console_WriteLineW(this, L"%s (%d)", errors.connection[lang], error);
            break;
        case 0x80151006:
        case 0x80151103:
            Console_WriteLineW(this, L"%s (%d)", errors.invalid[lang], error);
            break;
        default:
            Console_WriteLineW(this, L"%s (%d)", errors.unknown[lang], error);
            break;
        }
        SetState(12);
    }
    SetState(0);
}
