#pragma once

class CDOTA_Modifier_ContextualTips : public CDOTA_Buff /*0x0*/  // sizeof 0x1B98, align 0xFF [vtable] (server)
{
public:
    char _pad_0000[0x1B18]; // offset 0x0
    bool m_bAllEnemiesBots; // offset 0x1B18, size 0x1, align 1
    char _pad_1B19[0x3]; // offset 0x1B19
    GameTime_t m_flGloblLastTipSendTime; // offset 0x1B1C, size 0x4, align 255
    GameTime_t m_flLastEnemyHeroDamageTime; // offset 0x1B20, size 0x4, align 255
    GameTime_t m_flLastEnemyHeroVisibleTime; // offset 0x1B24, size 0x4, align 255
    char _pad_1B28[0x70]; // offset 0x1B28
};
