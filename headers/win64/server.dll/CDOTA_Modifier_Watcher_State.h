#pragma once

class CDOTA_Modifier_Watcher_State : public CDOTA_Buff /*0x0*/  // sizeof 0x1B30, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B1C]; // offset 0x0
    int32 m_nOwningTeamNumber; // offset 0x1B1C, size 0x4, align 4
    bool m_bHasSentFirstReady; // offset 0x1B20, size 0x1, align 1
    char _pad_1B21[0x3]; // offset 0x1B21
    GameTime_t m_flNextReadyTime; // offset 0x1B24, size 0x4, align 255
    uint32 m_uFoWVisibilityMask; // offset 0x1B28, size 0x4, align 4
    int32 m_nCapturingUnitCount; // offset 0x1B2C, size 0x4, align 4
};
