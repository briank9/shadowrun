// STATUS: MATCH
// NOTE: Xui_* are library calls that do not throw; that decides the slot of `help` in the first two blocks.
// NOTE: noalias stands for the visible bodies of operator= (0x467860) and FormatWideStringAlloc (0x412400): with the bodies in the file the code is the same.
// DOES: [Network] Shows the localized LIVE, profile and party alert messages by alert number.
extern unsigned char g_language;
inline unsigned Language() { return g_language; }
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
typedef void* Handle;
int __stdcall Xui_FindNamedEntryChecked(Handle, const wchar_t*, Handle*) throw();
int __stdcall Xui_ForwardToBf02Checked(Handle, const wchar_t*) throw();
const wchar_t* __stdcall Obj_ReleaseLookupEntry(Handle);

struct WS {
    wchar_t* s;
    __declspec(noalias) WS& operator=(const wchar_t*);
    bool IsBlank() const;
    WS() : s(0) {}
    WS(const wchar_t* value);
    long* Rc() const { return (long*)s - 1; }
    ~WS() { if (s && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(Rc(), g_heap); }
};

__declspec(noalias) void __cdecl FormatWideStringAlloc(void*, const wchar_t*, ...);
struct AlertInfo { bool localized; char pad[19]; };
extern AlertInfo g_alerts[];
struct Alert {
    char pad0[0x54];
    int id;
    int field58;
    WS parameter;
    void ReplacePct1WithS(void*);
    const wchar_t* GetLocalizedAlertText(int alert);
    bool Msg_ShowLiveSignInPrompt(Handle root, const wchar_t* name);
};

// FUNCTION: 0043f410
bool Alert::Msg_ShowLiveSignInPrompt(Handle root, const wchar_t* name)
{
    bool success = false;
    if (id == 0x2d) {
        Handle entry = 0, help = 0;
        Xui_FindNamedEntryChecked(root, L"text_help", &help);
        Xui_FindNamedEntryChecked(root, name, &entry);
        const wchar_t* text[11] = {
            L"You must be signed in to LIVE to earn achievements",
            L"Tienes que iniciar sesi\u00f3n en LIVE para conseguir logros.",
            L"Vous devez \u00eatre identifi\u00e9 dans LIVE pour accomplir des exploits",
            L"Sie m\u00fcssen bei LIVE angemeldet sein, um Erfolge verbuchen zu k\u00f6nnen.",
            L"Per raggiungere gli obiettivi \u00e8 necessaria la connessione a LIVE",
            L"",
            L"\u5b9f\u7e3e\u3092\u89e3\u9664\u3059\u308b\u306b\u306f LIVE \u306b\u30b5\u30a4\u30f3\u30a4\u30f3\u3059\u308b\u5fc5\u8981\u304c\u3042\u308a\u307e\u3059",
            L"\ub3c4\uc804 \uacfc\uc81c\ub97c \ud68d\ub4dd\ud558\ub824\uba74 LIVE\uc5d0 \ubc18\ub4dc\uc2dc \ub85c\uadf8\uc778\ud574\uc57c \ud569\ub2c8\ub2e4.",
            L"\u60a8\u5fc5\u9808\u767b\u5165 LIVE\uff0c\u624d\u80fd\u7372\u5f97\u6210\u5c31\u3002",
            L"\u60a8\u5fc5\u987b\u767b\u5f55 LIVE \u624d\u80fd\u8d62\u5f97\u6210\u5c31",
            L"Tienes que iniciar sesi\u00f3n en LIVE para conseguir logros."
        };
        return Xui_ForwardToBf02Checked(help, text[Language()]) == 0;
    }
    if (id == 0x41) {
        Handle entry = 0, help = 0;
        Xui_FindNamedEntryChecked(root, L"text_help", &help);
        Xui_FindNamedEntryChecked(root, name, &entry);
        const wchar_t* text[11] = {
            L"A profile is required to play System Link.  Press the Guide Button on the controller to create a new profile.",
            L"Se requiere un perfil para jugar en interconexi\u00f3n. Pulsa el Bot\u00f3n Gu\u00eda en el mando para crear un perfil.",
            L"Un profil est requis pour participer \u00e0 System Link. Appuyez sur la touche Guide de la manette pour cr\u00e9er un nouveau profil.",
            L"Zum Spielen \u00fcber System Link wird ein Profil ben\u00f6tigt. Dr\u00fccken Sie die Guide-Taste auf dem Controller, um ein neues Profil zu erstellen.",
            L"Per giocare via System Link \u00e8 necessario un profilo.  Premi il pulsante Guida sul controller per creare un nuovo profilo.",
            L"",
            L"\u30b7\u30b9\u30c6\u30e0 \u30ea\u30f3\u30af\u3092\u30d7\u30ec\u30a4\u3059\u308b\u306b\u306f\u30d7\u30ed\u30d5\u30a3\u30fc\u30eb\u304c\u5fc5\u8981\u3067\u3059\u3002Xbox 360 \u30b3\u30f3\u30c8\u30ed\u30fc\u30e9\u30fc\u306e\u30ac\u30a4\u30c9\u30dc\u30bf\u30f3\u3092\u62bc\u3057\u3066\u30d7\u30ed\u30d5\u30a3\u30fc\u30eb\u3092\u4f5c\u6210\u3057\u3066\u304f\u3060\u3055\u3044",
            L"\uc2dc\uc2a4\ud15c \uc5f0\uacb0\ub85c \ud50c\ub808\uc774\ud558\ub824\uba74 \ud504\ub85c\ud544\uc774 \ud544\uc694\ud569\ub2c8\ub2e4. \uc0c8 \ud504\ub85c\ud544\uc744 \uc791\uc131\ud558\ub824\uba74 \ucee8\ud2b8\ub864\ub7ec\uc758 \uac00\uc774\ub4dc \ub2e8\ucd94\ub97c \ub204\ub974\uc2ed\uc2dc\uc624.",
            L"\u9700\u8981\u8a2d\u5b9a\u6a94\u624d\u80fd\u73a9\u7cfb\u7d71\u9023\u7dda\u3002\u8acb\u6309\u63a7\u5236\u5668\u4e0a\u7684 360 \u6309\u9375\uff0c\u5efa\u7acb\u65b0\u7684\u8a2d\u5b9a\u6a94\u3002",
            L"\u60a8\u5fc5\u987b\u6709\u73a9\u5bb6\u6863\u6848\u624d\u80fd\u4ee5\u7cfb\u7edf\u4e92\u8054\u6a21\u5f0f\u73a9\u6e38\u620f\u3002\u6309\u63a7\u5236\u5668\u4e0a\u7684\u201c\u5bfc\u822a\u6309\u94ae\u201d\u521b\u5efa\u65b0\u7684\u4e07\u5bb6\u6863\u6848\u3002",
            L"Se requiere un perfil para jugar en interconexi\u00f3n. Pulsa el Bot\u00f3n Gu\u00eda en el mando para crear un perfil."
        };
        return Xui_ForwardToBf02Checked(help, text[Language()]) == 0;
    }
    if (id == 0x40) {
        Handle entry = 0, help = 0;
        Xui_FindNamedEntryChecked(root, L"text_help", &help);
        Xui_FindNamedEntryChecked(root, name, &entry);
        const wchar_t* text[11] = {
            L"",
            L"",
            L"",
            L"",
            L"",
            L"",
            L"",
            L"",
            L"",
            L"",
            L""
        };
        WS fmt(text[Language()]);
        ReplacePct1WithS(&fmt);
        WS output;
        FormatWideStringAlloc(&output, fmt.s, parameter.s);
        return Xui_ForwardToBf02Checked(help, output.s) == 0;
    }
    if (id == 0x3f) {
        Handle entry = 0, help = 0;
        Xui_FindNamedEntryChecked(root, L"text_help", &help);
        Xui_FindNamedEntryChecked(root, name, &entry);
        const wchar_t* text[11] = {
            L"You must be signed in to LIVE in order to continue",
            L"Tienes que iniciar sesi\u00f3n en LIVE para continuar.",
            L"Vous devez \u00eatre identifi\u00e9 dans LIVE pour continuer",
            L"Um fortfahren zu k\u00f6nnen, m\u00fcssen Sie bei LIVE angemeldet sein.",
            L"Per continuare \u00e8 necessaria la connessione a LIVE",
            L"",
            L"\u7d9a\u884c\u3059\u308b\u306b\u306f LIVE \u306b\u30b5\u30a4\u30f3\u30a4\u30f3\u3059\u308b\u5fc5\u8981\u304c\u3042\u308a\u307e\u3059",
            L"\uacc4\uc18d\ud558\ub824\uba74 LIVE\uc5d0 \ubc18\ub4dc\uc2dc \ub85c\uadf8\uc778\ud574\uc57c \ud569\ub2c8\ub2e4.",
            L"\u60a8\u5fc5\u9808\u767b\u5165 LIVE\uff0c\u624d\u80fd\u7e7c\u7e8c\u3002",
            L"\u60a8\u5fc5\u987b\u767b\u5f55 LIVE \u624d\u80fd\u7ee7\u7eed",
            L"Tienes que iniciar sesi\u00f3n en LIVE para continuar."
        };
        return Xui_ForwardToBf02Checked(help, text[Language()]) == 0;
    }
    if (id == 0x3c) {
        Handle entry = 0, help = 0;
        Xui_FindNamedEntryChecked(root, L"text_help", &help);
        Xui_FindNamedEntryChecked(root, name, &entry);
        const wchar_t* text[11] = {
            L"Your party was split in order to join this game.  Your party should be reunited at the first opportunity.",
            L"Tu grupo fue dividido para unirse a este juego. El grupo se reunificar\u00e1 en la primera oportunidad.",
            L"Votre groupe a \u00e9t\u00e9 divis\u00e9 afin de pouvoir rejoindre cette partie. Il sera r\u00e9uni \u00e0 la premi\u00e8re occasion.",
            L"Ihre Gruppe wurde getrennt, um an diesem Spiel teilnehmen zu k\u00f6nnen. Sie wird bei der n\u00e4chsten Gelegenheit wieder zusammengef\u00fchrt.",
            L"Il tuo gruppo \u00e8 stato diviso per poter partecipare a questa partita.  Alla prima occasione il tuo gruppo sar\u00e0 riunito.",
            L"",
            L"\u30b2\u30fc\u30e0\u306b\u53c2\u52a0\u3059\u308b\u305f\u3081\u30d1\u30fc\u30c6\u30a3\u30fc\u3092\u5206\u5272\u3057\u307e\u3059\u3002\u6a5f\u4f1a\u304c\u3042\u308a\u3057\u3060\u3044\u518d\u7de8\u6210\u3055\u308c\u307e\u3059",
            L"\uc774 \uac8c\uc784\uc5d0 \ucc38\uac00\ud558\ub824\uace0 \ud30c\ud2f0\uac00 \ud769\uc5b4\uc84c\uc2b5\ub2c8\ub2e4. \ud50c\ub808\uc774\uc5b4\uc758 \ud30c\ud2f0\ub294 \uae30\ud68c\uac00 \uc0dd\uae30\uba74 \ubc14\ub85c \uc7ac\uad6c\uc131\ub429\ub2c8\ub2e4.",
            L"\u968a\u4f0d\u5fc5\u9808\u88ab\u62c6\u6563\u624d\u80fd\u9032\u5165\u672c\u904a\u6232\u3002\u4e00\u65e6\u6709\u6a5f\u6703\u5c31\u6703\u91cd\u7d44\u60a8\u7684\u968a\u4f0d\u3002",
            L"\u4e3a\u4e86\u52a0\u5165\u6e38\u620f\uff0c\u60a8\u7684\u56e2\u961f\u88ab\u62c6\u5206\u4e86\u3002\u4e00\u6709\u673a\u4f1a\u60a8\u7684\u56e2\u961f\u4fbf\u53ef\u91cd\u65b0\u7edf\u4e00\u3002",
            L"Tu grupo fue dividido para unirse a este juego. El grupo se reunificar\u00e1 en la primera oportunidad."
        };
        return Xui_ForwardToBf02Checked(help, text[Language()]) == 0;
    }
    if (id == 0x3d) {
        Handle entry = 0, help = 0;
        Xui_FindNamedEntryChecked(root, L"text_help", &help);
        Xui_FindNamedEntryChecked(root, name, &entry);
        const wchar_t* text[11] = {
            L"Your party was reunited.",
            L"Tu grupo se ha reunificado.",
            L"Votre groupe a \u00e9t\u00e9 r\u00e9uni.",
            L"Ihre Gruppe wurde wieder vereint.",
            L"Il tuo gruppo \u00e8 stato riunito.",
            L"",
            L"\u30d1\u30fc\u30c6\u30a3\u30fc\u3092\u518d\u7de8\u6210\u3057\u307e\u3057\u305f",
            L"\ud2f0\uac00 \uc7ac\uad6c\uc131\ub418\uc5c8\uc2b5\ub2c8\ub2e4.",
            L"\u60a8\u7684\u968a\u4f0d\u5df2\u56de\u5fa9\u539f\u72c0\u3002",
            L"\u60a8\u7684\u56e2\u961f\u5df2\u7ecf\u91cd\u65b0\u7edf\u4e00\u3002",
            L"Tu grupo se ha reunificado."
        };
        return Xui_ForwardToBf02Checked(help, text[Language()]) == 0;
    }
    if (id == 0x3e) {
        Handle entry = 0, help = 0;
        Xui_FindNamedEntryChecked(root, L"text_help", &help);
        Xui_FindNamedEntryChecked(root, name, &entry);
        const wchar_t* text[11] = {
            L"In order to maintain match balance, your party was split.  Your party should be reunited at the first opportunity.",
            L"Para mantener el juego equilibrado, tu grupo fue dividido. El grupo se reunificar\u00e1 en la primera oportunidad.",
            L"Afin de maintenir l\u2019\u00e9quilibre de cette manche, votre groupe a \u00e9t\u00e9 divis\u00e9. Il sera r\u00e9uni \u00e0 la premi\u00e8re occasion.",
            L"Um die Balance zu wahren, musste die Gruppe geteilt werden. Sie wird bei der n\u00e4chsten Gelegenheit wieder zusammengef\u00fchrt.",
            L"Per mantenere bilanciata la partita, il tuo gruppo \u00e8 stato diviso.  Alla prima occasione il tuo gruppo sar\u00e0 riunito.",
            L"",
            L"\u30b2\u30fc\u30e0\u306e\u30d0\u30e9\u30f3\u30b9\u8abf\u6574\u306e\u305f\u3081\u3001\u30d1\u30fc\u30c6\u30a3\u30fc\u3092\u5206\u5272\u3057\u307e\u3059\u3002\u6a5f\u4f1a\u304c\u3042\u308a\u3057\u3060\u3044\u518d\u7de8\u6210\u3055\u308c\u307e\u3059",
            L"\ub9e4\uce58 \uade0\ud615\uc744 \ub9de\ucd94\uae30 \uc704\ud574 \ud30c\ud2f0\uac00 \ud769\uc5b4\uc84c\uc2b5\ub2c8\ub2e4. \ud50c\ub808\uc774\uc5b4\uc758 \ud30c\ud2f0\ub294 \uae30\ud68c\uac00 \uc0dd\uae30\uba74 \ubc14\ub85c \uc7ac\uad6c\uc131\ub429\ub2c8\ub2e4.",
            L"\u968a\u4f0d\u56e0\u904a\u6232\u5e73\u8861\u800c\u88ab\u62c6\u6563\u3002\u4e00\u65e6\u6709\u6a5f\u6703\u5c31\u6703\u91cd\u7d44\u60a8\u7684\u968a\u4f0d\u3002",
            L"\u4e3a\u4e86\u4fdd\u6301\u6bd4\u8d5b\u7684\u5747\u8861\uff0c\u60a8\u7684\u56e2\u961f\u88ab\u62c6\u5206\u4e86\u3002\u4e00\u6709\u673a\u4f1a\u60a8\u7684\u56e2\u961f\u4fbf\u53ef\u91cd\u65b0\u7edf\u4e00\u3002",
            L"Para mantener el juego equilibrado, tu grupo fue dividido. El grupo se reunificar\u00e1 en la primera oportunidad."
        };
        return Xui_ForwardToBf02Checked(help, text[Language()]) == 0;
    }
    if (root) {
        bool localized = g_alerts[id].localized;
        Handle entry = 0, help = 0;
        Xui_FindNamedEntryChecked(root, L"text_help", &help);
        if (!localized)
            Xui_FindNamedEntryChecked(root, name, &entry);
        if (help && (localized || entry)) {
            WS output;
            if (localized) {
                output = GetLocalizedAlertText(id);
            } else if (parameter.IsBlank()) {
                output = Obj_ReleaseLookupEntry(entry);
            } else {
                WS fmt(Obj_ReleaseLookupEntry(entry));
                ReplacePct1WithS(&fmt);
                FormatWideStringAlloc(&output, fmt.s, parameter.s);
            }
            if (output.s && Xui_ForwardToBf02Checked(help, output.s) == 0)
                success = true;
            return success;
        }
    }
    return false;
}
