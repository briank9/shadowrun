// The settings of the graphics that the menu shows. All names are ours; those of the members come from the texts by which
// Compat_LoadGraphicsSettings (0x00677fc0) looks them up.
#pragma once

struct GraphicsSettings
{
    // Shaders of the lowest kind, or no picture for shadows; the name is a guess.
    bool HasSimpleShadows();                                           // 0x00576370

    int   m_level;                                                     // +0x00
    bool  m_isLowResolution;                                           // +0x04
    int   m_numHardwareThreads;                                        // +0x08
    float m_unknown0C;                                                 // +0x0c
    float m_unknown10;                                                 // +0x10
    int   m_textureSizeReduction;                                      // +0x14
    int   m_geometryDetailChange;                                      // +0x18
    int   m_shaderDetail;                                              // +0x1c
    bool  m_hasNoShadows;                                              // +0x20
};

extern GraphicsSettings g_usedGraphicsSettings;                        // 0x0127984c
extern GraphicsSettings g_graphicsSettings;                            // 0x01279870
extern int g_numShadowPictures;                                        // 0x01101278
extern int g_shadowPictureSize;                                        // 0x0110127c
extern int g_shaderDetail;                                             // 0x0110128c
