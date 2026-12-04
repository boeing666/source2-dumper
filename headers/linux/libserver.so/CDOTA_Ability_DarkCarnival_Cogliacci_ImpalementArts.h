#pragma once

class CDOTA_Ability_DarkCarnival_Cogliacci_ImpalementArts : public CDOTABaseAbility /*0x0*/  // sizeof 0x898, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x85C]; // offset 0x0
    GameTime_t m_StartTime; // offset 0x85C, size 0x4, align 255
    VectorWS m_vOrbitCenter; // offset 0x860, size 0xC, align 4
    float32 m_flBaseYaw; // offset 0x86C, size 0x4, align 4
    int32 m_nDaggerCount; // offset 0x870, size 0x4, align 4
    int32 m_nDaggersLaunched; // offset 0x874, size 0x4, align 4
    int32 m_nWarningsCreated; // offset 0x878, size 0x4, align 4
    char _pad_087C[0x1C]; // offset 0x87C
};
