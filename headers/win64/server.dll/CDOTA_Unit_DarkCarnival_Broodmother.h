#pragma once

class CDOTA_Unit_DarkCarnival_Broodmother : public CDOTA_BaseNPC_CreatureDC /*0x0*/  // sizeof 0x1BF0, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x1BE8]; // offset 0x0
    GameTime_t m_PatrolUntilTime; // offset 0x1BE8, size 0x4, align 255
    GameTime_t m_DragUntilTime; // offset 0x1BEC, size 0x4, align 255
};
