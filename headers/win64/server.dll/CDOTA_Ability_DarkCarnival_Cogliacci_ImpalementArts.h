#pragma once

class CDOTA_Ability_DarkCarnival_Cogliacci_ImpalementArts : public CDOTABaseAbility /*0x0*/  // sizeof 0x5B8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x580]; // offset 0x0
    GameTime_t m_StartTime; // offset 0x580, size 0x4, align 255
    VectorWS m_vOrbitCenter; // offset 0x584, size 0xC, align 4
    float32 m_flBaseYaw; // offset 0x590, size 0x4, align 4
    int32 m_nDaggerCount; // offset 0x594, size 0x4, align 4
    int32 m_nDaggersLaunched; // offset 0x598, size 0x4, align 4
    int32 m_nWarningsCreated; // offset 0x59C, size 0x4, align 4
    char _pad_05A0[0x18]; // offset 0x5A0
};
