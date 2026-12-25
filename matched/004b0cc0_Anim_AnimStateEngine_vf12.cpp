// STATUS: MATCH
// DOES: [Animation] Returns the number of an animation state as text; its name for messages.
struct WString {
    wchar_t* text;
    WString() : text(0) {}
    WString(const WString&);
    ~WString() throw();
};
extern bool IntToWString(WString*, int);
struct AnimStateEngine { WString vf12(int); };

// FUNCTION: 004b0cc0
WString AnimStateEngine::vf12(int value) {
    WString result;
    IntToWString(&result, value);
    return result;
}
