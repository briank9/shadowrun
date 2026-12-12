// STATUS: MATCH
// FLAGS: /Od /Gy /EHsc /arch:SSE2
int report(const wchar_t*);

// FUNCTION: 004811f0
void Debug_TestCrashCommand_004811f0(int command) {
    switch (command) {
        break;
    case 1:
        do {
            if (report(L"TESTING STOP"))
                __debugbreak();
        } while (0);
        break;
    case 2: {
        float ratio;
        float zero = 0.0f;
        float one = 1.0f;
        ratio = one / zero;
        break;
    }
    case 3: {
        const char** target = 0;
        *target = "Crashing deliberately.";
        break;
    }
    }
}
