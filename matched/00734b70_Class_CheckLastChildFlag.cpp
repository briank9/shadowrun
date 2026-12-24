// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Menus] Asks the top screen that is open during a match for one of its flags.
// NAME: sr::XUIHudManager::GetTopScreenFlag
#define _SECURE_SCL 0
#include <vector>
struct Child {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22();
    virtual bool Flag();
};
struct Container {
    char reserved[0x40];
    std::vector<Child*> children;
    Child* Last() {
        if (!children.size())
            return 0;
        return children[children.size() - 1];
    }
    int CheckLastChildFlag();
};

// FUNCTION: 00734b70
int Container::CheckLastChildFlag() {
    return Last() && Last()->Flag();
}
