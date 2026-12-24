// STATUS: MATCH
// DOES: [AI] Sets the measures of an AI map for one kind of character to their standard values.
// NAME: AIMapSettings_SetDefaults
extern float g_f10f41b0;
struct Settings {
    float z[10];
    float f28, f2c, f30, f34, f38, f3c, f40, f44, f48, f4c, f50, f54, f58;
    Settings();
};
// FUNCTION: 0058ac10
Settings::Settings()
{
    z[0] = 0.0f;
    f40 = 1.9f;
    f44 = 8.0f;
    f48 = 64.0f;
    z[1] = 0.0f;
    z[2] = 0.0f;
    z[3] = 0.0f;
    z[4] = 0.0f;
    z[5] = 0.0f;
    z[6] = 0.0f;
    z[7] = 0.0f;
    z[8] = 0.0f;
    z[9] = 0.0f;
    f38 = 2.0f;
    f3c = 12.0f;
    f4c = 6.5f;
    f54 = 7.0f;
    f58 = 9.0f;
    f50 = g_f10f41b0 / 10.0;
    f28 = 12.0f;
    f2c = 0.1f;
    f30 = 10.0f;
    f34 = 3.0f;
}
