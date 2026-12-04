#pragma once

class CDOTA_DarkCarnival_FunhouseLogicEntityEventRound : public CDOTA_DarkCarnival_FunhouseLogicEntity /*0x0*/  // sizeof 0x7F8, align 0x8 [vtable] (server)
{
public:
    char _pad_0000[0x7F0]; // offset 0x0
    GameTime_t m_flEventRoundWindDownStartTime; // offset 0x7F0, size 0x4, align 255
    GameTime_t m_flEventRoundWindDownEndTime; // offset 0x7F4, size 0x4, align 255
};
