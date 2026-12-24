#include "global.h"
#include "test/battle.h"
#include "battle_ai_util.h"

/* Custom AI tests for tag game

Categories:
> TAG TEST: all tag game specific tests
>> MULTI: all 2v2 tests
>> 2VS1: all 2v1 tests
>>> AI: all AI tests
>>> NO AI: all non-AI tests
>>>> OPPONENT: all opponent tests
>>>> PARTNER: all partner tests
>>>>> SCORING: all scoring tests
>>>>> OFFENSIVE SETUP: all offensive setup tests
>>>>> SWITCHING MOVES: all switching move tests
>>>>> TRICK ROOM: all Trick Room tests

*/

ASSUMPTIONS
{
    ASSUME(GetMoveEffect(MOVE_SONIC_BOOM) == EFFECT_FIXED_HP_DAMAGE);
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SCORING: Highest damaging move scores +6 80% of the time for opponents")
{
    PASSES_RANDOMLY(CUSTOM_AI_EIGHTY_PERCENT, 100, RNG_TAG_AI_BEST_DAMAGE_MOVE);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA);
        PARTNER(SPECIES_KINGDRA);
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_ENERGY, MOVE_MUDDY_WATER, MOVE_HEAT_WAVE); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_ENERGY, MOVE_MUDDY_WATER, MOVE_HEAT_WAVE); }
    } WHEN {
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_ENERGY, 106, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_ENERGY, 106, target:playerLeft); 
                SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_ENERGY, 106, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_ENERGY, 106, target:playerRight); }
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_MUDDY_WATER, 100, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_MUDDY_WATER, 100, target:playerLeft); 
                SCORE_EQ_VAL(opponentLeft, MOVE_MUDDY_WATER, 100, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_MUDDY_WATER, 100, target:playerRight); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SCORING: Highest damaging move scores +6 80% of the time for opponents")
{
    PASSES_RANDOMLY(CUSTOM_AI_EIGHTY_PERCENT, 100, RNG_TAG_AI_BEST_DAMAGE_MOVE);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA);
        PARTNER(SPECIES_KINGDRA);
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_ENERGY, MOVE_MUDDY_WATER, MOVE_HEAT_WAVE); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_ENERGY, MOVE_MUDDY_WATER, MOVE_HEAT_WAVE); }
    } WHEN {
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_ENERGY, 106, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_ENERGY, 106, target:playerLeft); 
                SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_ENERGY, 106, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_ENERGY, 106, target:playerRight); }
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_MUDDY_WATER, 100, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_MUDDY_WATER, 100, target:playerLeft); 
                SCORE_EQ_VAL(opponentLeft, MOVE_MUDDY_WATER, 100, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_MUDDY_WATER, 100, target:playerRight); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SCORING: Highest damaging move scores +8 20% of the time for opponents")
{
    PASSES_RANDOMLY(CUSTOM_AI_TWENTY_PERCENT, 100, RNG_TAG_AI_BEST_DAMAGE_MOVE);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA);
        PARTNER(SPECIES_KINGDRA);
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_ENERGY, MOVE_MUDDY_WATER, MOVE_HEAT_WAVE); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_ENERGY, MOVE_MUDDY_WATER, MOVE_HEAT_WAVE); }
    } WHEN {
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_ENERGY, 108, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_ENERGY, 108, target:playerLeft); 
                SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_ENERGY, 108, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_ENERGY, 108, target:playerRight); }
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_MUDDY_WATER, 100, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_MUDDY_WATER, 100, target:playerLeft); 
                SCORE_EQ_VAL(opponentLeft, MOVE_MUDDY_WATER, 100, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_MUDDY_WATER, 100, target:playerRight); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SCORING: Highest damaging move scores +8 20% of the time for opponents")
{
    PASSES_RANDOMLY(CUSTOM_AI_TWENTY_PERCENT, 100, RNG_TAG_AI_BEST_DAMAGE_MOVE);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA);
        PARTNER(SPECIES_KINGDRA);
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_ENERGY, MOVE_MUDDY_WATER, MOVE_HEAT_WAVE); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_ENERGY, MOVE_MUDDY_WATER, MOVE_HEAT_WAVE); }
    } WHEN {
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_ENERGY, 108, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_ENERGY, 108, target:playerLeft); 
                SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_ENERGY, 108, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_ENERGY, 108, target:playerRight); }
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_MUDDY_WATER, 100, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_MUDDY_WATER, 100, target:playerLeft); 
                SCORE_EQ_VAL(opponentLeft, MOVE_MUDDY_WATER, 100, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_MUDDY_WATER, 100, target:playerRight); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SCORING: AI always chooses highest damaging move")
{
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA);
        PLAYER(SPECIES_DIANCIE);
        PLAYER(SPECIES_ORTHWORM);
        PARTNER(SPECIES_KINGDRA);
        PARTNER(SPECIES_DIANCIE);
        PARTNER(SPECIES_ORTHWORM);
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_ENERGY, MOVE_MUDDY_WATER, MOVE_HEAT_WAVE); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_ENERGY, MOVE_MUDDY_WATER, MOVE_HEAT_WAVE); }
    } WHEN {
            TURN { EXPECT_MOVE(opponentLeft, MOVE_DRAGON_ENERGY); EXPECT_MOVE(opponentRight, MOVE_DRAGON_ENERGY); SWITCH(playerLeft, 1); SWITCH(playerRight, 1); }
            TURN { EXPECT_MOVE(opponentLeft, MOVE_MUDDY_WATER); EXPECT_MOVE(opponentRight, MOVE_MUDDY_WATER); SWITCH(playerLeft, 2); SWITCH(playerRight, 2); }
            TURN { EXPECT_MOVE(opponentLeft, MOVE_HEAT_WAVE); EXPECT_MOVE(opponentRight, MOVE_HEAT_WAVE); SWITCH(playerLeft, 0); SWITCH(playerRight, 0); } 
        }   
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SCORING: AI always chooses highest damaging move")
{
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA);
        PLAYER(SPECIES_DIANCIE);
        PLAYER(SPECIES_ORTHWORM);
        PARTNER(SPECIES_KINGDRA);
        PARTNER(SPECIES_DIANCIE);
        PARTNER(SPECIES_ORTHWORM);
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_ENERGY, MOVE_MUDDY_WATER, MOVE_HEAT_WAVE); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_ENERGY, MOVE_MUDDY_WATER, MOVE_HEAT_WAVE); }
    } WHEN {
            TURN { EXPECT_MOVE(opponentLeft, MOVE_DRAGON_ENERGY); EXPECT_MOVE(opponentRight, MOVE_DRAGON_ENERGY); SWITCH(playerLeft, 1); SWITCH(playerRight, 1); }
            TURN { EXPECT_MOVE(opponentLeft, MOVE_MUDDY_WATER); EXPECT_MOVE(opponentRight, MOVE_MUDDY_WATER); SWITCH(playerLeft, 2); SWITCH(playerRight, 2); }
            TURN { EXPECT_MOVE(opponentLeft, MOVE_HEAT_WAVE); EXPECT_MOVE(opponentRight, MOVE_HEAT_WAVE); SWITCH(playerLeft, 0); SWITCH(playerRight, 0); } 
        }   
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SCORING: Fast KO scores +18 80% of the time for opponents")
{
    PASSES_RANDOMLY(CUSTOM_AI_EIGHTY_PERCENT, 100, RNG_TAG_AI_BEST_DAMAGE_MOVE);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA) { HP(1); Speed(1); };
        PARTNER(SPECIES_KINGDRA){ HP(1); Speed(1); };
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(2); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(3); }
    } WHEN {
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 118, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 118, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 118, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 118, target:playerRight); 
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 118, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 118, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 118, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 118, target:playerRight); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SCORING: Fast KO scores +18 80% of the time for opponents")
{
    PASSES_RANDOMLY(CUSTOM_AI_EIGHTY_PERCENT, 100, RNG_TAG_AI_BEST_DAMAGE_MOVE);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA) { HP(1); Speed(1); };
        PARTNER(SPECIES_KINGDRA){ HP(1); Speed(1); };
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(2); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(3); }
    } WHEN {
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 118, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 118, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 118, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 118, target:playerRight); 
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 118, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 118, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 118, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 118, target:playerRight); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SCORING: Fast KO scores +20 20% of the time for opponents")
{
    PASSES_RANDOMLY(CUSTOM_AI_TWENTY_PERCENT, 100, RNG_TAG_AI_BEST_DAMAGE_MOVE);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA) { HP(1); Speed(1); };
        PARTNER(SPECIES_KINGDRA){ HP(1); Speed(1); };
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(2); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(3); }
    } WHEN {
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 120, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 120, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 120, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 120, target:playerRight); 
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 120, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 120, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 120, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 120, target:playerRight); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SCORING: Fast KO scores +20 20% of the time for opponents")
{
    PASSES_RANDOMLY(CUSTOM_AI_TWENTY_PERCENT, 100, RNG_TAG_AI_BEST_DAMAGE_MOVE);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA) { HP(1); Speed(1); };
        PARTNER(SPECIES_KINGDRA){ HP(1); Speed(1); };
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(2); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(3); }
    } WHEN {
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 120, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 120, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 120, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 120, target:playerRight); 
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 120, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 120, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 120, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 120, target:playerRight); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SCORING: Slow KO scores +12 80% of the time for opponents")
{
    PASSES_RANDOMLY(CUSTOM_AI_EIGHTY_PERCENT, 100, RNG_TAG_AI_BEST_DAMAGE_MOVE);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA) { HP(1); Speed(3); };
        PARTNER(SPECIES_KINGDRA){ HP(1); Speed(3); };
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(2); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(1); }
    } WHEN {
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 112, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 112, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 112, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 112, target:playerRight); 
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 112, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 112, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 112, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 112, target:playerRight); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SCORING: Slow KO scores +12 80% of the time for opponents")
{
    PASSES_RANDOMLY(CUSTOM_AI_EIGHTY_PERCENT, 100, RNG_TAG_AI_BEST_DAMAGE_MOVE);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA) { HP(1); Speed(3); };
        PARTNER(SPECIES_KINGDRA){ HP(1); Speed(3); };
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(2); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(1); }
    } WHEN {
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 112, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 112, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 112, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 112, target:playerRight); 
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 112, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 112, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 112, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 112, target:playerRight); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SCORING: Slow KO scores +14 20% of the time for opponents")
{
    PASSES_RANDOMLY(CUSTOM_AI_TWENTY_PERCENT, 100, RNG_TAG_AI_BEST_DAMAGE_MOVE);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA) { HP(1); Speed(3); };
        PARTNER(SPECIES_KINGDRA){ HP(1); Speed(3); };
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(2); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(1); }
    } WHEN {
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 114, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 114, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 114, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 114, target:playerRight); 
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 114, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 114, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 114, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 114, target:playerRight); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SCORING: Slow KO scores +14 20% of the time for opponents")
{
    PASSES_RANDOMLY(CUSTOM_AI_TWENTY_PERCENT, 100, RNG_TAG_AI_BEST_DAMAGE_MOVE);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_KINGDRA) { HP(1); Speed(3); };
        PARTNER(SPECIES_KINGDRA){ HP(1); Speed(3); };
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(2); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_DRAGON_PULSE, MOVE_SCALD, MOVE_FLAMETHROWER); Speed(1); }
    } WHEN {
            TURN { SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 114, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 114, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_PULSE, 114, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_PULSE, 114, target:playerRight); 
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 114, target:playerLeft); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 114, target:playerLeft);
                SCORE_EQ_VAL(opponentLeft, MOVE_SCALD, 114, target:playerRight); 
                SCORE_EQ_VAL(opponentRight, MOVE_SCALD, 114, target:playerRight); }
        } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: OFFENSIVE SETUP: AI +1 offensive setup is incentivised if both targets are incapacitated")
{
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Status1(STATUS1_SLEEP); Speed(4); }
        PARTNER(SPECIES_KANGASKHAN) { Status1(STATUS1_FREEZE); Speed(3); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_MEDITATE, MOVE_TACKLE); Speed(2); }
        OPPONENT_B(SPECIES_WYNAUT) { Moves(MOVE_MEDITATE, MOVE_TACKLE); Speed(1); }
    } WHEN {
            TURN { EXPECT_MOVE(opponentLeft, MOVE_MEDITATE); EXPECT_MOVE(opponentRight, MOVE_MEDITATE);
                    SCORE_EQ_VAL(opponentLeft, MOVE_MEDITATE, 112, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_MEDITATE, 112, target:playerRight); }
        }   SCENE {
        MESSAGE("The opposing Wobbuffet used Meditate!");
        MESSAGE("The opposing Wynaut used Meditate!");
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: OFFENSIVE SETUP: AI +1 offensive setup is incentivised if both targets are incapacitated")
{
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Status1(STATUS1_SLEEP); Speed(4); }
        PARTNER(SPECIES_KANGASKHAN) { Status1(STATUS1_FREEZE); Speed(3); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_MEDITATE, MOVE_TACKLE); Speed(2); }
        OPPONENT_A(SPECIES_WYNAUT) { Moves(MOVE_MEDITATE, MOVE_TACKLE); Speed(1); }
    } WHEN {
            TURN { EXPECT_MOVE(opponentLeft, MOVE_MEDITATE); EXPECT_MOVE(opponentRight, MOVE_MEDITATE);
                    SCORE_EQ_VAL(opponentLeft, MOVE_MEDITATE, 112, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_MEDITATE, 112, target:playerRight); }
        }   SCENE {
        MESSAGE("The opposing Wobbuffet used Meditate!");
        MESSAGE("The opposing Wynaut used Meditate!");
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: OFFENSIVE SETUP: AI +1 offensive setup is incentivised 50% of the time if one target is incapacitated")
{
    PASSES_RANDOMLY(CUSTOM_AI_FIFTY_PERCENT, 100, RNG_AI_CUSTOM_AI_FIFTY_PERCENT);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Speed(4); }
        PARTNER(SPECIES_KANGASKHAN) { Status1(STATUS1_FREEZE); Speed(3); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_MEDITATE, MOVE_TACKLE); Speed(2); }
        OPPONENT_B(SPECIES_WYNAUT) { Moves(MOVE_MEDITATE, MOVE_TACKLE); Speed(1); }
    } WHEN {
            TURN { EXPECT_MOVE(opponentLeft, MOVE_MEDITATE); EXPECT_MOVE(opponentRight, MOVE_MEDITATE);
                    SCORE_EQ_VAL(opponentLeft, MOVE_MEDITATE, 112, target:playerRight);
                    SCORE_EQ_VAL(opponentRight, MOVE_MEDITATE, 112, target:playerRight); }
        }   SCENE {
        MESSAGE("The opposing Wobbuffet used Meditate!");
        MESSAGE("The opposing Wynaut used Meditate!");
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: OFFENSIVE SETUP: AI +1 offensive setup is incentivised 50% of the time if one target is incapacitated")
{
    PASSES_RANDOMLY(CUSTOM_AI_FIFTY_PERCENT, 100, RNG_AI_CUSTOM_AI_FIFTY_PERCENT);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Speed(4); }
        PARTNER(SPECIES_KANGASKHAN) { Status1(STATUS1_FREEZE); Speed(3); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_MEDITATE, MOVE_TACKLE); Speed(2); }
        OPPONENT_A(SPECIES_WYNAUT) { Moves(MOVE_MEDITATE, MOVE_TACKLE); Speed(1); }
    } WHEN {
            TURN { EXPECT_MOVE(opponentLeft, MOVE_MEDITATE); EXPECT_MOVE(opponentRight, MOVE_MEDITATE);
                    SCORE_EQ_VAL(opponentLeft, MOVE_MEDITATE, 112, target:playerRight);
                    SCORE_EQ_VAL(opponentRight, MOVE_MEDITATE, 112, target:playerRight); }
        }   SCENE {
        MESSAGE("The opposing Wobbuffet used Meditate!");
        MESSAGE("The opposing Wynaut used Meditate!");
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: OFFENSIVE SETUP: AI +1 offensive setup is incentivised based on speed and hits to KO user")
{
    u32 hp;
    PARAMETRIZE { hp = 100; }
    PARAMETRIZE { hp = 60; }

    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(1); }
        PARTNER(SPECIES_KANGASKHAN) { Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(2); }
        OPPONENT_A(SPECIES_WOBBUFFET) { HP(hp); Moves(MOVE_MEDITATE, MOVE_TACKLE); Speed(3); }
        OPPONENT_B(SPECIES_WYNAUT) { HP(hp); Moves(MOVE_MEDITATE, MOVE_TACKLE); Speed(4); }
    } WHEN {
            TURN { 
                    SCORE_EQ_VAL(opponentLeft, MOVE_MEDITATE, (hp == 100) ? 107 : 106, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_MEDITATE, (hp == 100) ? 107 : 106, target:playerRight); 
                    SCORE_EQ_VAL(opponentRight, MOVE_MEDITATE, (hp == 100) ? 107 : 106, target:playerLeft);
                    SCORE_EQ_VAL(opponentRight, MOVE_MEDITATE, (hp == 100) ? 107 : 106, target:playerRight); }
        }  
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: OFFENSIVE SETUP: AI +1 offensive setup is incentivised based on speed and hits to KO user")
{
    u32 hp;
    PARAMETRIZE { hp = 100; }
    PARAMETRIZE { hp = 60; }

    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(1); }
        PARTNER(SPECIES_KANGASKHAN) { Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(2); }
        OPPONENT_A(SPECIES_WOBBUFFET) { HP(hp); Moves(MOVE_MEDITATE, MOVE_TACKLE); Speed(3); }
        OPPONENT_A(SPECIES_WYNAUT) { HP(hp); Moves(MOVE_MEDITATE, MOVE_TACKLE); Speed(4); }
    } WHEN {
            TURN { 
                    SCORE_EQ_VAL(opponentLeft, MOVE_MEDITATE, (hp == 100) ? 107 : 106, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_MEDITATE, (hp == 100) ? 107 : 106, target:playerRight); 
                    SCORE_EQ_VAL(opponentRight, MOVE_MEDITATE, (hp == 100) ? 107 : 106, target:playerLeft);
                    SCORE_EQ_VAL(opponentRight, MOVE_MEDITATE, (hp == 100) ? 107 : 106, target:playerRight); }
        }  
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: OFFENSIVE SETUP: AI always chooses +2 offensive setup over slow kill if both targets are incapacitated")
{
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { HP(1); Status1(STATUS1_SLEEP); Speed(4); }
        PARTNER(SPECIES_GASTLY) { HP(1); Status1(STATUS1_FREEZE); Speed(3); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_SWORDS_DANCE, MOVE_TACKLE); Speed(2); }
        OPPONENT_B(SPECIES_WYNAUT) { Moves(MOVE_NASTY_PLOT, MOVE_SHADOW_BALL); Speed(1); }
    } WHEN {
            TURN { EXPECT_MOVE(opponentLeft, MOVE_SWORDS_DANCE); EXPECT_MOVE(opponentRight, MOVE_NASTY_PLOT); }
        }   SCENE {
        MESSAGE("The opposing Wobbuffet used Swords Dance!");
        MESSAGE("The opposing Wynaut used Nasty Plot!");
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: OFFENSIVE SETUP: AI always chooses +2 offensive setup over slow kill if both targets are incapacitated")
{
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { HP(1); Status1(STATUS1_SLEEP); Speed(4); }
        PARTNER(SPECIES_GASTLY) { HP(1); Status1(STATUS1_FREEZE); Speed(3); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_SWORDS_DANCE, MOVE_TACKLE); Speed(2); }
        OPPONENT_A(SPECIES_WYNAUT) { Moves(MOVE_NASTY_PLOT, MOVE_SHADOW_BALL); Speed(1); }
    } WHEN {
            TURN { EXPECT_MOVE(opponentLeft, MOVE_SWORDS_DANCE); EXPECT_MOVE(opponentRight, MOVE_NASTY_PLOT); }
        }   SCENE {
        MESSAGE("The opposing Wobbuffet used Swords Dance!");
        MESSAGE("The opposing Wynaut used Nasty Plot!");
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: OFFENSIVE SETUP: AI sometimes chooses +2 offensive setup over slow kill if one target is incapacitated")
{
    PASSES_RANDOMLY(CUSTOM_AI_FIFTY_PERCENT, 100, RNG_AI_CUSTOM_AI_FIFTY_PERCENT);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { HP(1); Status1(STATUS1_SLEEP); Speed(4); }
        PARTNER(SPECIES_GASTLY) { HP(1); Speed(3); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_SWORDS_DANCE, MOVE_TACKLE); Speed(2); }
        OPPONENT_B(SPECIES_WYNAUT) { Moves(MOVE_NASTY_PLOT, MOVE_SHADOW_BALL); Speed(1); }
    } WHEN {
            TURN { EXPECT_MOVE(opponentLeft, MOVE_SWORDS_DANCE); EXPECT_MOVE(opponentRight, MOVE_NASTY_PLOT); }
        }   SCENE {
        MESSAGE("The opposing Wobbuffet used Swords Dance!");
        MESSAGE("The opposing Wynaut used Nasty Plot!");
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: OFFENSIVE SETUP: AI always chooses +2 offensive setup over slow kill if both targets are incapacitated")
{
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { HP(1); Status1(STATUS1_SLEEP); Speed(4); }
        PARTNER(SPECIES_GASTLY) { HP(1); Status1(STATUS1_FREEZE); Speed(3); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_SWORDS_DANCE, MOVE_TACKLE); Speed(2); }
        OPPONENT_A(SPECIES_WYNAUT) { Moves(MOVE_NASTY_PLOT, MOVE_SHADOW_BALL); Speed(1); }
    } WHEN {
            TURN { EXPECT_MOVE(opponentLeft, MOVE_SWORDS_DANCE); EXPECT_MOVE(opponentRight, MOVE_NASTY_PLOT); }
        }   SCENE {
        MESSAGE("The opposing Wobbuffet used Swords Dance!");
        MESSAGE("The opposing Wynaut used Nasty Plot!");
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: OFFENSIVE SETUP: AI sometimes chooses +2 offensive setup over slow kill if one target is incapacitated")
{
    PASSES_RANDOMLY(CUSTOM_AI_FIFTY_PERCENT, 100, RNG_AI_CUSTOM_AI_FIFTY_PERCENT);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { HP(1); Status1(STATUS1_SLEEP); Speed(4); }
        PARTNER(SPECIES_GASTLY) { HP(1); Speed(3); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_SWORDS_DANCE, MOVE_TACKLE); Speed(2); }
        OPPONENT_A(SPECIES_WYNAUT) { Moves(MOVE_NASTY_PLOT, MOVE_SHADOW_BALL); Speed(1); }
    } WHEN {
            TURN { EXPECT_MOVE(opponentLeft, MOVE_SWORDS_DANCE); EXPECT_MOVE(opponentRight, MOVE_NASTY_PLOT); }
        }   SCENE {
        MESSAGE("The opposing Wobbuffet used Swords Dance!");
        MESSAGE("The opposing Wynaut used Nasty Plot!");
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: OFFENSIVE SETUP: Opponent +2 offensive setup is incentivised when the user cannot be fast 3HKO'd")
{
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Speed(2); }
        PARTNER(SPECIES_GASTLY) { Speed(1); }
        OPPONENT_A(SPECIES_HAUNTER) { HP(60); Moves(MOVE_SWORDS_DANCE, MOVE_TACKLE); Speed(4); }
        OPPONENT_B(SPECIES_WYNAUT) { HP(60); Moves(MOVE_NASTY_PLOT, MOVE_SHADOW_BALL); Speed(3); }
    } WHEN {
            TURN { EXPECT_MOVE(opponentLeft, MOVE_SWORDS_DANCE); EXPECT_MOVE(opponentRight, MOVE_NASTY_PLOT);
                    SCORE_EQ_VAL(opponentLeft, MOVE_SWORDS_DANCE, 108, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_SWORDS_DANCE, 108, target:playerRight);
                    SCORE_EQ_VAL(opponentLeft, MOVE_TACKLE, 106, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_TACKLE, 50, target:playerRight);
                    SCORE_EQ_VAL(opponentRight, MOVE_NASTY_PLOT, 108, target:playerLeft);
                    SCORE_EQ_VAL(opponentRight, MOVE_NASTY_PLOT, 108, target:playerRight);
                    SCORE_EQ_VAL(opponentRight, MOVE_SHADOW_BALL, 50, target:playerLeft);
                    SCORE_EQ_VAL(opponentRight, MOVE_SHADOW_BALL, 106, target:playerRight); }
            TURN { EXPECT_MOVE(opponentLeft, MOVE_TACKLE, target:playerLeft); EXPECT_MOVE(opponentRight, MOVE_SHADOW_BALL, target:playerRight);
                    SCORE_EQ_VAL(opponentLeft, MOVE_SWORDS_DANCE, 100, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_SWORDS_DANCE, 100, target:playerRight);
                    SCORE_EQ_VAL(opponentLeft, MOVE_TACKLE, 106, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_TACKLE, 50, target:playerRight);
                    SCORE_EQ_VAL(opponentRight, MOVE_NASTY_PLOT, 100, target:playerLeft);
                    SCORE_EQ_VAL(opponentRight, MOVE_NASTY_PLOT, 100, target:playerRight);
                    SCORE_EQ_VAL(opponentRight, MOVE_SHADOW_BALL, 50, target:playerLeft);
                    SCORE_EQ_VAL(opponentRight, MOVE_SHADOW_BALL, 118, target:playerRight); }
    }   
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: OFFENSIVE SETUP: Opponent +2 offensive setup is incentivised when the user cannot be fast 3HKO'd")
{
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Speed(2); }
        PARTNER(SPECIES_GASTLY) { Speed(1); }
        OPPONENT_A(SPECIES_HAUNTER) { HP(60); Moves(MOVE_SWORDS_DANCE, MOVE_TACKLE); Speed(4); }
        OPPONENT_A(SPECIES_WYNAUT) { HP(60); Moves(MOVE_NASTY_PLOT, MOVE_SHADOW_BALL); Speed(3); }
    } WHEN {
            TURN { EXPECT_MOVE(opponentLeft, MOVE_SWORDS_DANCE); EXPECT_MOVE(opponentRight, MOVE_NASTY_PLOT);
                    SCORE_EQ_VAL(opponentLeft, MOVE_SWORDS_DANCE, 108, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_SWORDS_DANCE, 108, target:playerRight);
                    SCORE_EQ_VAL(opponentLeft, MOVE_TACKLE, 106, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_TACKLE, 50, target:playerRight);
                    SCORE_EQ_VAL(opponentRight, MOVE_NASTY_PLOT, 108, target:playerLeft);
                    SCORE_EQ_VAL(opponentRight, MOVE_NASTY_PLOT, 108, target:playerRight);
                    SCORE_EQ_VAL(opponentRight, MOVE_SHADOW_BALL, 50, target:playerLeft);
                    SCORE_EQ_VAL(opponentRight, MOVE_SHADOW_BALL, 106, target:playerRight); }
            TURN { EXPECT_MOVE(opponentLeft, MOVE_TACKLE, target:playerLeft); EXPECT_MOVE(opponentRight, MOVE_SHADOW_BALL, target:playerRight);
                    SCORE_EQ_VAL(opponentLeft, MOVE_SWORDS_DANCE, 100, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_SWORDS_DANCE, 100, target:playerRight);
                    SCORE_EQ_VAL(opponentLeft, MOVE_TACKLE, 106, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_TACKLE, 50, target:playerRight);
                    SCORE_EQ_VAL(opponentRight, MOVE_NASTY_PLOT, 100, target:playerLeft);
                    SCORE_EQ_VAL(opponentRight, MOVE_NASTY_PLOT, 100, target:playerRight);
                    SCORE_EQ_VAL(opponentRight, MOVE_SHADOW_BALL, 50, target:playerLeft);
                    SCORE_EQ_VAL(opponentRight, MOVE_SHADOW_BALL, 118, target:playerRight); }
    }   
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: OFFENSIVE SETUP: Opponent +2 offensive setup is slightly incentivised when the user can be fast 3HKO'd")
{
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Speed(4); Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); }
        PARTNER(SPECIES_GASTLY) { Speed(3); Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); }
        OPPONENT_A(SPECIES_KADABRA) { HP(60); Moves(MOVE_SWORDS_DANCE, MOVE_TACKLE); Speed(1); }
        OPPONENT_B(SPECIES_WYNAUT) { HP(60); Moves(MOVE_NASTY_PLOT, MOVE_SHADOW_BALL); Speed(2); }
    } WHEN {
            TURN {  SCORE_EQ_VAL(opponentLeft, MOVE_SWORDS_DANCE, 107, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_SWORDS_DANCE, 107, target:playerRight);
                    SCORE_EQ_VAL(opponentLeft, MOVE_TACKLE, 106, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_TACKLE, 50, target:playerRight);
                    SCORE_EQ_VAL(opponentRight, MOVE_NASTY_PLOT, 107, target:playerLeft);
                    SCORE_EQ_VAL(opponentRight, MOVE_NASTY_PLOT, 107, target:playerRight);
                    SCORE_EQ_VAL(opponentRight, MOVE_SHADOW_BALL, 50, target:playerLeft);
                    SCORE_EQ_VAL(opponentRight, MOVE_SHADOW_BALL, 106, target:playerRight); }
    }   
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: OFFENSIVE SETUP: Opponent +2 offensive setup is slightly incentivised when the user can be fast 3HKO'd")
{
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Speed(4); Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); }
        PARTNER(SPECIES_GASTLY) { Speed(3); Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); }
        OPPONENT_A(SPECIES_KADABRA) { HP(60); Moves(MOVE_SWORDS_DANCE, MOVE_TACKLE); Speed(1); }
        OPPONENT_A(SPECIES_WYNAUT) { HP(60); Moves(MOVE_NASTY_PLOT, MOVE_SHADOW_BALL); Speed(2); }
    } WHEN {
            TURN {  SCORE_EQ_VAL(opponentLeft, MOVE_SWORDS_DANCE, 107, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_SWORDS_DANCE, 107, target:playerRight);
                    SCORE_EQ_VAL(opponentLeft, MOVE_TACKLE, 106, target:playerLeft);
                    SCORE_EQ_VAL(opponentLeft, MOVE_TACKLE, 50, target:playerRight);
                    SCORE_EQ_VAL(opponentRight, MOVE_NASTY_PLOT, 107, target:playerLeft);
                    SCORE_EQ_VAL(opponentRight, MOVE_NASTY_PLOT, 107, target:playerRight);
                    SCORE_EQ_VAL(opponentRight, MOVE_SHADOW_BALL, 50, target:playerLeft);
                    SCORE_EQ_VAL(opponentRight, MOVE_SHADOW_BALL, 106, target:playerRight); }
    }   
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: DEFENSIVE SETUP: Opponent defensive setup over is incentivised based on the target's moveset")
{
    u32 caseNo, movePlayer1, movePlayer2, movePartner1, movePartner2, moveOpponentA1, moveOpponentA2, moveOpponentB1, moveOpponentB2;
    PARAMETRIZE { caseNo = 0, movePlayer1 = MOVE_TACKLE, movePlayer2 = MOVE_SONIC_BOOM, movePartner1 = MOVE_TACKLE, movePartner2 = MOVE_SONIC_BOOM,
                  moveOpponentA1 = MOVE_DEFENSE_CURL, moveOpponentA2 = MOVE_TACKLE, moveOpponentB1 = MOVE_DEFENSE_CURL, moveOpponentB2 = MOVE_TACKLE; } // +1 Def, has Physical moves
    PARAMETRIZE { caseNo = 1, movePlayer1 = MOVE_TACKLE, movePlayer2 = MOVE_SCRATCH, movePartner1 = MOVE_TACKLE, movePartner2 = MOVE_SCRATCH,
                  moveOpponentA1 = MOVE_DEFENSE_CURL, moveOpponentA2 = MOVE_TACKLE, moveOpponentB1 = MOVE_DEFENSE_CURL, moveOpponentB2 = MOVE_TACKLE; } // +1 Def, no Special moves
    PARAMETRIZE { caseNo = 2, movePlayer1 = MOVE_TACKLE, movePlayer2 = MOVE_SONIC_BOOM, movePartner1 = MOVE_TACKLE, movePartner2 = MOVE_SONIC_BOOM,
                  moveOpponentA1 = MOVE_IRON_DEFENSE, moveOpponentA2 = MOVE_TACKLE, moveOpponentB1 = MOVE_IRON_DEFENSE, moveOpponentB2 = MOVE_TACKLE; } // +2 Def, has Physical moves
    PARAMETRIZE { caseNo = 3, movePlayer1 = MOVE_TACKLE, movePlayer2 = MOVE_SCRATCH, movePartner1 = MOVE_TACKLE, movePartner2 = MOVE_SCRATCH,
                  moveOpponentA1 = MOVE_IRON_DEFENSE, moveOpponentA2 = MOVE_TACKLE, moveOpponentB1 = MOVE_IRON_DEFENSE, moveOpponentB2 = MOVE_TACKLE; } // +2 Def, no Special moves
    PARAMETRIZE { caseNo = 4, movePlayer1 = MOVE_TACKLE, movePlayer2 = MOVE_WATER_GUN, movePartner1 = MOVE_TACKLE, movePartner2 = MOVE_WATER_GUN,
                  moveOpponentA1 = MOVE_AMNESIA, moveOpponentA2 = MOVE_TACKLE, moveOpponentB1 = MOVE_AMNESIA, moveOpponentB2 = MOVE_TACKLE; } // +2 SpD, has Special moves
    PARAMETRIZE { caseNo = 5, movePlayer1 = MOVE_WATER_GUN, movePlayer2 = MOVE_SONIC_BOOM, movePartner1 = MOVE_WATER_GUN, movePartner2 = MOVE_SONIC_BOOM,
                  moveOpponentA1 = MOVE_AMNESIA, moveOpponentA2 = MOVE_TACKLE, moveOpponentB1 = MOVE_AMNESIA, moveOpponentB2 = MOVE_TACKLE; } // +2 SpD, no Physical moves

    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Moves(movePlayer1, movePlayer2, MOVE_CELEBRATE); }
        PARTNER(SPECIES_KANGASKHAN) { Moves(movePartner1, movePartner2, MOVE_CELEBRATE); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(moveOpponentA1, moveOpponentA2); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Moves(moveOpponentB1, moveOpponentB2); }
    } WHEN {
            TURN {  switch(caseNo) 
                {
                    case 0:
                    case 1:
                        SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 106, target:playerLeft);
                        SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 106, target:playerRight);
                        SCORE_EQ_VAL(opponentRight, moveOpponentB1, 106, target:playerLeft);
                        SCORE_EQ_VAL(opponentRight, moveOpponentB1, 106, target:playerRight);
                        break;
                    default:
                        SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 107, target:playerLeft);
                        SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 107, target:playerRight);
                        SCORE_EQ_VAL(opponentRight, moveOpponentB1, 107, target:playerLeft);
                        SCORE_EQ_VAL(opponentRight, moveOpponentB1, 107, target:playerRight);
                        break;
                } 
        }
    }   
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: DEFENSIVE SETUP: Opponent defensive setup over is incentivised based on the target's moveset")
{
    u32 caseNo, movePlayer1, movePlayer2, movePartner1, movePartner2, moveOpponentA1, moveOpponentA2, moveOpponentB1, moveOpponentB2;
    PARAMETRIZE { caseNo = 0, movePlayer1 = MOVE_TACKLE, movePlayer2 = MOVE_SONIC_BOOM, movePartner1 = MOVE_TACKLE, movePartner2 = MOVE_SONIC_BOOM,
                  moveOpponentA1 = MOVE_DEFENSE_CURL, moveOpponentA2 = MOVE_TACKLE, moveOpponentB1 = MOVE_DEFENSE_CURL, moveOpponentB2 = MOVE_TACKLE; } // +1 Def, has Physical moves
    PARAMETRIZE { caseNo = 1, movePlayer1 = MOVE_TACKLE, movePlayer2 = MOVE_SCRATCH, movePartner1 = MOVE_TACKLE, movePartner2 = MOVE_SCRATCH,
                  moveOpponentA1 = MOVE_DEFENSE_CURL, moveOpponentA2 = MOVE_TACKLE, moveOpponentB1 = MOVE_DEFENSE_CURL, moveOpponentB2 = MOVE_TACKLE; } // +1 Def, no Special moves
    PARAMETRIZE { caseNo = 2, movePlayer1 = MOVE_TACKLE, movePlayer2 = MOVE_SONIC_BOOM, movePartner1 = MOVE_TACKLE, movePartner2 = MOVE_SONIC_BOOM,
                  moveOpponentA1 = MOVE_IRON_DEFENSE, moveOpponentA2 = MOVE_TACKLE, moveOpponentB1 = MOVE_IRON_DEFENSE, moveOpponentB2 = MOVE_TACKLE; } // +2 Def, has Physical moves
    PARAMETRIZE { caseNo = 3, movePlayer1 = MOVE_TACKLE, movePlayer2 = MOVE_SCRATCH, movePartner1 = MOVE_TACKLE, movePartner2 = MOVE_SCRATCH,
                  moveOpponentA1 = MOVE_IRON_DEFENSE, moveOpponentA2 = MOVE_TACKLE, moveOpponentB1 = MOVE_IRON_DEFENSE, moveOpponentB2 = MOVE_TACKLE; } // +2 Def, no Special moves
    PARAMETRIZE { caseNo = 4, movePlayer1 = MOVE_TACKLE, movePlayer2 = MOVE_WATER_GUN, movePartner1 = MOVE_TACKLE, movePartner2 = MOVE_WATER_GUN,
                  moveOpponentA1 = MOVE_AMNESIA, moveOpponentA2 = MOVE_TACKLE, moveOpponentB1 = MOVE_AMNESIA, moveOpponentB2 = MOVE_TACKLE; } // +2 SpD, has Special moves
    PARAMETRIZE { caseNo = 5, movePlayer1 = MOVE_WATER_GUN, movePlayer2 = MOVE_SONIC_BOOM, movePartner1 = MOVE_WATER_GUN, movePartner2 = MOVE_SONIC_BOOM,
                  moveOpponentA1 = MOVE_AMNESIA, moveOpponentA2 = MOVE_TACKLE, moveOpponentB1 = MOVE_AMNESIA, moveOpponentB2 = MOVE_TACKLE; } // +2 SpD, no Physical moves

    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Moves(movePlayer1, movePlayer2, MOVE_CELEBRATE); }
        PARTNER(SPECIES_KANGASKHAN) { Moves(movePartner1, movePartner2, MOVE_CELEBRATE); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(moveOpponentA1, moveOpponentA2); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(moveOpponentB1, moveOpponentB2); }
    } WHEN {
            TURN {  switch(caseNo) 
                {
                    case 0:
                    case 1:
                        SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 106, target:playerLeft);
                        SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 106, target:playerRight);
                        SCORE_EQ_VAL(opponentRight, moveOpponentB1, 106, target:playerLeft);
                        SCORE_EQ_VAL(opponentRight, moveOpponentB1, 106, target:playerRight);
                        break;
                    default:
                        SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 107, target:playerLeft);
                        SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 107, target:playerRight);
                        SCORE_EQ_VAL(opponentRight, moveOpponentB1, 107, target:playerLeft);
                        SCORE_EQ_VAL(opponentRight, moveOpponentB1, 107, target:playerRight);
                        break;
                } 
        }
    }   
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: EVASION SETUP: Opponent evasion setup is less incentivised when the user can be 3HKO'd")
{
    u32 status, opponentHp, opponentSpeed;
    PARAMETRIZE { status = STATUS1_NONE, opponentHp = 100, opponentSpeed = 1; } // Outspeed 3HKO'd
    PARAMETRIZE { status = STATUS1_NONE, opponentHp = 140, opponentSpeed = 1; } // Outspeed not 3HKO'd
    PARAMETRIZE { status = STATUS1_NONE, opponentHp = 100, opponentSpeed = 5; } // Underspeed 3HKO'd
    PARAMETRIZE { status = STATUS1_NONE, opponentHp = 140, opponentSpeed = 5; } // Underspeed not 3HKO'd
    PARAMETRIZE { status = STATUS1_SLEEP, opponentHp = 100, opponentSpeed = 1; } // Outspeed incapacitated
    PARAMETRIZE { status = STATUS1_SLEEP, opponentHp = 140, opponentSpeed = 5; } // Underspeed incapacitated
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Speed(4); Moves(MOVE_DRAGON_RAGE, MOVE_CELEBRATE); Status1(status); }
        PARTNER(SPECIES_RATTATA) { Speed(3); Moves(MOVE_DRAGON_RAGE, MOVE_CELEBRATE); Status1(status); }
        OPPONENT_A(SPECIES_WOBBUFFET) { HP(opponentHp); Moves(MOVE_DOUBLE_TEAM, MOVE_TACKLE); Speed(opponentSpeed); }
        OPPONENT_B(SPECIES_WYNAUT) { HP(opponentHp); Moves(MOVE_DOUBLE_TEAM, MOVE_TACKLE); Speed(opponentSpeed); }
    } WHEN {
            TURN {  switch(i) 
                {
                    case 0:
                    case 2:
                    case 4:
                        SCORE_EQ_VAL(opponentLeft, MOVE_DOUBLE_TEAM, 106, target:playerLeft);
                        SCORE_EQ_VAL(opponentLeft, MOVE_DOUBLE_TEAM, 106, target:playerRight);
                        SCORE_EQ_VAL(opponentRight, MOVE_DOUBLE_TEAM, 106, target:playerLeft);
                        SCORE_EQ_VAL(opponentRight, MOVE_DOUBLE_TEAM, 106, target:playerRight);
                        break;
                    default:
                        SCORE_EQ_VAL(opponentLeft, MOVE_DOUBLE_TEAM, 108, target:playerLeft);
                        SCORE_EQ_VAL(opponentLeft, MOVE_DOUBLE_TEAM, 108, target:playerRight);
                        SCORE_EQ_VAL(opponentRight, MOVE_DOUBLE_TEAM, 108, target:playerLeft);
                        SCORE_EQ_VAL(opponentRight, MOVE_DOUBLE_TEAM, 108, target:playerRight);
                        break;
                }
        }
    }   
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: EVASION SETUP: Opponent evasion setup is less incentivised when the user can be 3HKO'd")
{
    u32 status, opponentHp, opponentSpeed;
    PARAMETRIZE { status = STATUS1_NONE, opponentHp = 100, opponentSpeed = 1; } // Outspeed 3HKO'd
    PARAMETRIZE { status = STATUS1_NONE, opponentHp = 140, opponentSpeed = 1; } // Outspeed not 3HKO'd
    PARAMETRIZE { status = STATUS1_NONE, opponentHp = 100, opponentSpeed = 5; } // Underspeed 3HKO'd
    PARAMETRIZE { status = STATUS1_NONE, opponentHp = 140, opponentSpeed = 5; } // Underspeed not 3HKO'd
    PARAMETRIZE { status = STATUS1_SLEEP, opponentHp = 100, opponentSpeed = 1; } // Outspeed incapacitated
    PARAMETRIZE { status = STATUS1_SLEEP, opponentHp = 140, opponentSpeed = 5; } // Underspeed incapacitated
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Speed(4); Moves(MOVE_DRAGON_RAGE, MOVE_CELEBRATE); Status1(status); }
        PARTNER(SPECIES_RATTATA) { Speed(3); Moves(MOVE_DRAGON_RAGE, MOVE_CELEBRATE); Status1(status); }
        OPPONENT_A(SPECIES_WOBBUFFET) { HP(opponentHp); Moves(MOVE_DOUBLE_TEAM, MOVE_TACKLE); Speed(opponentSpeed); }
        OPPONENT_A(SPECIES_WYNAUT) { HP(opponentHp); Moves(MOVE_DOUBLE_TEAM, MOVE_TACKLE); Speed(opponentSpeed); }
    } WHEN {
            TURN {  switch(i) 
                {
                    case 0:
                    case 2:
                    case 4:
                        SCORE_EQ_VAL(opponentLeft, MOVE_DOUBLE_TEAM, 106, target:playerLeft);
                        SCORE_EQ_VAL(opponentLeft, MOVE_DOUBLE_TEAM, 106, target:playerRight);
                        SCORE_EQ_VAL(opponentRight, MOVE_DOUBLE_TEAM, 106, target:playerLeft);
                        SCORE_EQ_VAL(opponentRight, MOVE_DOUBLE_TEAM, 106, target:playerRight);
                        break;
                    default:
                        SCORE_EQ_VAL(opponentLeft, MOVE_DOUBLE_TEAM, 108, target:playerLeft);
                        SCORE_EQ_VAL(opponentLeft, MOVE_DOUBLE_TEAM, 108, target:playerRight);
                        SCORE_EQ_VAL(opponentRight, MOVE_DOUBLE_TEAM, 108, target:playerLeft);
                        SCORE_EQ_VAL(opponentRight, MOVE_DOUBLE_TEAM, 108, target:playerRight);
                        break;
                }
        }
    }   
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SWITCHING MOVES: AI will not fast Volt Switch into a mon that is slow OHKO'd")
{
    GIVEN {
        ASSUME(GetMoveFixedHPDamage(MOVE_SONIC_BOOM) == 20);
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_SANDSLASH) { HP(30); Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(3); }
        PARTNER(SPECIES_METAGROSS) { Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(4); }
        OPPONENT_A(SPECIES_ELECTRODE) { HP(20); Moves(MOVE_VOLT_SWITCH, MOVE_THUNDERSHOCK); Speed(6); }
        OPPONENT_A(SPECIES_WOBBUFFET) { HP(20); Moves(MOVE_SONIC_BOOM); Speed(8); }
        OPPONENT_A(SPECIES_WYNAUT) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(7); }
        OPPONENT_B(SPECIES_RATTATA) { Moves(MOVE_TACKLE); Speed(5); }
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_VOLT_SWITCH, target:playerRight); EXPECT_SEND_OUT(opponentLeft, 2); }
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SWITCHING MOVES: AI will not fast Volt Switch into a mon that is slow OHKO'd")
{
    GIVEN {
        ASSUME(GetMoveFixedHPDamage(MOVE_SONIC_BOOM) == 20);
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_SANDSLASH) { HP(30); Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(3); }
        PARTNER(SPECIES_METAGROSS) { Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(4); }
        OPPONENT_A(SPECIES_ELECTRODE) { HP(20); Moves(MOVE_VOLT_SWITCH, MOVE_THUNDERSHOCK); Speed(6); }
        OPPONENT_A(SPECIES_RATTATA) { Moves(MOVE_TACKLE); Speed(5); }
        OPPONENT_A(SPECIES_WOBBUFFET) { HP(20); Moves(MOVE_SONIC_BOOM); Speed(8); }
        OPPONENT_A(SPECIES_WYNAUT) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(7); }
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_VOLT_SWITCH, target:playerRight); EXPECT_SEND_OUT(opponentLeft, 3); }
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SWITCHING MOVES: AI will slow Volt Switch into a mon that is slow OHKO'd")
{
    GIVEN {
        ASSUME(GetMoveFixedHPDamage(MOVE_SONIC_BOOM) == 20);
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_SANDSLASH) { HP(30); Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(3); }
        PARTNER(SPECIES_METAGROSS) { Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(4); }
        OPPONENT_A(SPECIES_ELECTRODE) { HP(20); Moves(MOVE_VOLT_SWITCH, MOVE_THUNDERSHOCK); Speed(2); }
        OPPONENT_A(SPECIES_WOBBUFFET) { HP(20); Moves(MOVE_SONIC_BOOM); Speed(7); }
        OPPONENT_A(SPECIES_WYNAUT) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(8); }
        OPPONENT_B(SPECIES_RATTATA) { Moves(MOVE_TACKLE); Speed(5); }
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_VOLT_SWITCH, target:playerRight); EXPECT_SEND_OUT(opponentLeft, 1); }
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SWITCHING MOVES: AI will slow Volt Switch into a mon that is slow OHKO'd")
{
    GIVEN {
        ASSUME(GetMoveFixedHPDamage(MOVE_SONIC_BOOM) == 20);
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_SANDSLASH) { HP(30); Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(3); }
        PARTNER(SPECIES_METAGROSS) { Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(4); }
        OPPONENT_A(SPECIES_ELECTRODE) { HP(20); Moves(MOVE_VOLT_SWITCH, MOVE_THUNDERSHOCK); Speed(2); }
        OPPONENT_A(SPECIES_RATTATA) { Moves(MOVE_TACKLE); Speed(5); }
        OPPONENT_A(SPECIES_WOBBUFFET) { HP(20); Moves(MOVE_SONIC_BOOM); Speed(7); }
        OPPONENT_A(SPECIES_WYNAUT) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(8); }
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_VOLT_SWITCH, target:playerRight); EXPECT_SEND_OUT(opponentLeft, 2); }
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SWITCHING MOVES: AI will not fast Volt Switch into a mon that is outsped and 2HKO'd")
{
    GIVEN {
        ASSUME(GetMoveFixedHPDamage(MOVE_SONIC_BOOM) == 20);
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_SANDSLASH) { HP(30); Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(3); }
        PARTNER(SPECIES_METAGROSS) { Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(4); }
        OPPONENT_A(SPECIES_ELECTRODE) { HP(20); Moves(MOVE_VOLT_SWITCH, MOVE_THUNDERSHOCK); Speed(6); }
        OPPONENT_A(SPECIES_WOBBUFFET) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(2); }
        OPPONENT_A(SPECIES_WYNAUT) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(7); }
        OPPONENT_B(SPECIES_RATTATA) { Moves(MOVE_TACKLE); Speed(5); }
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_VOLT_SWITCH, target:playerRight); EXPECT_SEND_OUT(opponentLeft, 2); }
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SWITCHING MOVES: AI will not fast Volt Switch into a mon that is outsped and 2HKO'd")
{
    GIVEN {
        ASSUME(GetMoveFixedHPDamage(MOVE_SONIC_BOOM) == 20);
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_SANDSLASH) { HP(30); Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(3); }
        PARTNER(SPECIES_METAGROSS) { Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(4); }
        OPPONENT_A(SPECIES_ELECTRODE) { HP(20); Moves(MOVE_VOLT_SWITCH, MOVE_THUNDERSHOCK); Speed(6); }
        OPPONENT_A(SPECIES_RATTATA) { Moves(MOVE_TACKLE); Speed(5); }
        OPPONENT_A(SPECIES_WOBBUFFET) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(1); }
        OPPONENT_A(SPECIES_WYNAUT) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(7); }
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_VOLT_SWITCH, target:playerRight); EXPECT_SEND_OUT(opponentLeft, 3); }
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SWITCHING MOVES: AI will slow Volt Switch into a mon that is outsped and 2HKO'd")
{
    GIVEN {
        ASSUME(GetMoveFixedHPDamage(MOVE_SONIC_BOOM) == 20);
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_SANDSLASH) { HP(30); Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(3); }
        PARTNER(SPECIES_METAGROSS) { Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(5); }
        OPPONENT_A(SPECIES_ELECTRODE) { HP(20); Moves(MOVE_VOLT_SWITCH, MOVE_THUNDERSHOCK); Speed(3); }
        OPPONENT_A(SPECIES_WOBBUFFET) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(1); }
        OPPONENT_A(SPECIES_WYNAUT) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(2); }
        OPPONENT_B(SPECIES_RATTATA) { Moves(MOVE_TACKLE); Speed(6); }
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_VOLT_SWITCH, target:playerRight); EXPECT_SEND_OUT(opponentLeft, 1); }
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SWITCHING MOVES: AI will slow Volt Switch into a mon that is outsped and 2HKO'd")
{
    GIVEN {
        ASSUME(GetMoveFixedHPDamage(MOVE_SONIC_BOOM) == 20);
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_SANDSLASH) { HP(30); Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(3); }
        PARTNER(SPECIES_METAGROSS) { Moves(MOVE_SONIC_BOOM, MOVE_CELEBRATE); Speed(5); }
        OPPONENT_A(SPECIES_ELECTRODE) { HP(20); Moves(MOVE_VOLT_SWITCH, MOVE_THUNDERSHOCK); Speed(3); }
        OPPONENT_A(SPECIES_RATTATA) { Moves(MOVE_TACKLE); Speed(6); }
        OPPONENT_A(SPECIES_WOBBUFFET) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(1); }
        OPPONENT_A(SPECIES_WYNAUT) { HP(40); Moves(MOVE_SONIC_BOOM); Speed(2); }
    } WHEN {
        TURN { MOVE(playerLeft, MOVE_CELEBRATE); EXPECT_SEND_OUT(opponentLeft, 2); }
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: TRICK ROOM: AI uses After You and Trick Room together")
{
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Speed(4); }
        PARTNER(SPECIES_KANGASKHAN) { Speed(5); }
        OPPONENT_A(SPECIES_WYNAUT) { Moves(MOVE_DOUBLE_HIT, MOVE_LOW_SWEEP, MOVE_HELPING_HAND, MOVE_AFTER_YOU); Speed(6); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Moves(MOVE_PSYBEAM, MOVE_ACID, MOVE_YAWN, MOVE_TRICK_ROOM); Speed(1); }
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_AFTER_YOU, target:opponentRight); EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
    } SCENE {
        MESSAGE("The opposing Wynaut used After You!");
        MESSAGE("The opposing Wobbuffet took the kind offer!");
        MESSAGE("The opposing Wobbuffet used Trick Room!");
        MESSAGE("The opposing Wobbuffet twisted the dimensions!");
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: TRICK ROOM: AI uses After You and Trick Room together")
{
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Speed(4); }
        PARTNER(SPECIES_KANGASKHAN) { Speed(5); }
        OPPONENT_A(SPECIES_WYNAUT) { Moves(MOVE_DOUBLE_HIT, MOVE_LOW_SWEEP, MOVE_HELPING_HAND, MOVE_AFTER_YOU); Speed(6); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_PSYBEAM, MOVE_ACID, MOVE_YAWN, MOVE_TRICK_ROOM); Speed(1); }
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_AFTER_YOU, target:opponentRight); EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
    } SCENE {
        MESSAGE("The opposing Wynaut used After You!");
        MESSAGE("The opposing Wobbuffet took the kind offer!");
        MESSAGE("The opposing Wobbuffet used Trick Room!");
        MESSAGE("The opposing Wobbuffet twisted the dimensions!");
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: TRICK ROOM: Both opponents use Trick Room on the turn it expires 50% of time")
{
    FIXER;
    PASSES_RANDOMLY(DOUBLE_TRICK_ROOM_ON_LAST_TURN_CHANCE, 100, RNG_AI_REFRESH_TRICK_ROOM_ON_LAST_TURN);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Speed(4); }
        PARTNER(SPECIES_KANGASKHAN) { Speed(5); }
        OPPONENT_A(SPECIES_WYNAUT) { Moves(MOVE_SONIC_BOOM, MOVE_TRICK_ROOM); Speed(3); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Moves(MOVE_SONIC_BOOM, MOVE_TRICK_ROOM); Speed(1); }
        WITH_CONFIG(AI_REVERSE_BATTLER_LOGIC_ORDER_CHANCE, 100);
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
        TURN { NOT_EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
        TURN { NOT_EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
        TURN { NOT_EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
        TURN { EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
    } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: TRICK ROOM: Both opponents use Trick Room on the turn it expires 50% of time")
{
    FIXER;
    PASSES_RANDOMLY(DOUBLE_TRICK_ROOM_ON_LAST_TURN_CHANCE, 100, RNG_AI_REFRESH_TRICK_ROOM_ON_LAST_TURN);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Speed(4); }
        PARTNER(SPECIES_KANGASKHAN) { Speed(5); }
        OPPONENT_A(SPECIES_WYNAUT) { Moves(MOVE_SONIC_BOOM, MOVE_TRICK_ROOM); Speed(3); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_SONIC_BOOM, MOVE_TRICK_ROOM); Speed(1); }
        WITH_CONFIG(AI_REVERSE_BATTLER_LOGIC_ORDER_CHANCE, 100);
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
        TURN { NOT_EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
        TURN { NOT_EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
        TURN { NOT_EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
        TURN { EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: TRICK ROOM: AI will not try to double Trick Room when its ally is fainted")
{
    PASSES_RANDOMLY(100, 100, RNG_AI_REFRESH_TRICK_ROOM_ON_LAST_TURN);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Speed(4); }
        PARTNER(SPECIES_KANGASKHAN) { Speed(5); }
        OPPONENT_A(SPECIES_WYNAUT) { Moves(MOVE_SONIC_BOOM, MOVE_TRICK_ROOM); Speed(3); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Moves(MOVE_SONIC_BOOM, MOVE_TRICK_ROOM); Speed(1); HP(1); }
        WITH_CONFIG(AI_REVERSE_BATTLER_LOGIC_ORDER_CHANCE, 100);
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
        TURN { NOT_EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
        TURN { NOT_EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
        TURN { NOT_EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); MOVE(playerLeft, MOVE_SONIC_BOOM, target: opponentRight); }
        TURN { NOT_EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); }
    } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: TRICK ROOM: AI will not try to double Trick Room when its ally is fainted")
{
    PASSES_RANDOMLY(100, 100, RNG_AI_REFRESH_TRICK_ROOM_ON_LAST_TURN);
    GIVEN {
        AI_FLAGS(AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_RATTATA) { Speed(4); }
        PARTNER(SPECIES_KANGASKHAN) { Speed(5); }
        OPPONENT_A(SPECIES_WYNAUT) { Moves(MOVE_SONIC_BOOM, MOVE_TRICK_ROOM); Speed(3); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_SONIC_BOOM, MOVE_TRICK_ROOM); Speed(1); HP(1); }
        WITH_CONFIG(AI_REVERSE_BATTLER_LOGIC_ORDER_CHANCE, 100);
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
        TURN { NOT_EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
        TURN { NOT_EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); }
        TURN { NOT_EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); NOT_EXPECT_MOVE(opponentRight, MOVE_TRICK_ROOM); MOVE(playerLeft, MOVE_SONIC_BOOM, target: opponentRight); }
        TURN { NOT_EXPECT_MOVE(opponentLeft, MOVE_TRICK_ROOM); }
    } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SCORING: Opponents choose priority last chance move over highest damaging move")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { HP(80); Speed(3); }
        PARTNER(SPECIES_WOBBUFFET) { HP(80); Moves(MOVE_DRAGON_RAGE, MOVE_CELEBRATE); Speed(3); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(40); Moves(MOVE_DRAGON_RAGE, MOVE_MACH_PUNCH); Speed(2); };
        OPPONENT_B(SPECIES_KINGDRA) { HP(40); Moves(MOVE_DRAGON_RAGE, MOVE_MACH_PUNCH); Speed(2); };
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_MACH_PUNCH, target:playerRight);
            EXPECT_MOVE(opponentRight, MOVE_MACH_PUNCH, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_RAGE, 106, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_RAGE, 106, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_MACH_PUNCH, 100, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_MACH_PUNCH, 114, target:playerRight);
            SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_RAGE, 106, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_RAGE, 106, target:playerRight);
            SCORE_EQ_VAL(opponentRight, MOVE_MACH_PUNCH, 100, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_MACH_PUNCH, 114, target:playerRight); }
    } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SCORING: Opponents choose priority last chance move over highest damaging move")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { HP(80); Speed(3); }
        PARTNER(SPECIES_WOBBUFFET) { HP(80); Moves(MOVE_DRAGON_RAGE, MOVE_CELEBRATE); Speed(3); }
        OPPONENT_A(SPECIES_KINGDRA) { HP(40); Moves(MOVE_DRAGON_RAGE, MOVE_MACH_PUNCH); Speed(2); };
        OPPONENT_A(SPECIES_KINGDRA) { HP(40); Moves(MOVE_DRAGON_RAGE, MOVE_MACH_PUNCH); Speed(2); };
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_MACH_PUNCH, target:playerRight);
            EXPECT_MOVE(opponentRight, MOVE_MACH_PUNCH, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_RAGE, 106, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_DRAGON_RAGE, 106, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_MACH_PUNCH, 100, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_MACH_PUNCH, 114, target:playerRight);
            SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_RAGE, 106, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_DRAGON_RAGE, 106, target:playerRight);
            SCORE_EQ_VAL(opponentRight, MOVE_MACH_PUNCH, 100, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_MACH_PUNCH, 114, target:playerRight); }
    } 
}

/*AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SCORING: Opponents choose priority last chance move over slow KO 90% of the time")
{
    KNOWN_FAILING; // Only getting apprx 80% pass
    PASSES_RANDOMLY(90, 100, RNG_TAG_AI_BEST_DAMAGE_MOVE);
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        TIE_BREAK_SCORE(RNG_AI_SCORE_TIE_DOUBLES_MOVE, SCORE_TIE_CHOSEN, (i / (2 * i)));
        PLAYER(SPECIES_VESPIQUEN) { HP(150); Speed(3); }
        PARTNER(SPECIES_VESPIQUEN) { HP(100); Moves(MOVE_NIGHT_SHADE, MOVE_CELEBRATE); Speed(3); }
        OPPONENT_A(SPECIES_WOBBUFFET) { HP(30); Moves(MOVE_NIGHT_SHADE, MOVE_MACH_PUNCH); Speed(1); };
        OPPONENT_B(SPECIES_WOBBUFFET) { HP(30); Moves(MOVE_NIGHT_SHADE, MOVE_MACH_PUNCH); Speed(2); };
    } WHEN {
            TURN { MOVE(playerRight, MOVE_CELEBRATE); EXPECT_MOVE(opponentRight, MOVE_MACH_PUNCH, target:playerRight); }
        } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SCORING: Opponents choose priority last chance move over slow KO 90% of the time")
{
    PASSES_RANDOMLY(CUSTOM_AI_NINETY_PERCENT, 100, RNG_TAG_AI_BEST_DAMAGE_MOVE);
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        TIE_BREAK_SCORE(RNG_AI_SCORE_TIE_DOUBLES_MOVE, SCORE_TIE_RANDOM, (i / (2 * i)));
        PLAYER(SPECIES_VESPIQUEN) { HP(150); Speed(3); }
        PARTNER(SPECIES_VESPIQUEN) { HP(100); Moves(MOVE_NIGHT_SHADE, MOVE_CELEBRATE); Speed(3); }
        OPPONENT_A(SPECIES_WOBBUFFET) { HP(30); Moves(MOVE_NIGHT_SHADE, MOVE_MACH_PUNCH); Speed(1); };
        OPPONENT_A(SPECIES_WOBBUFFET) { HP(30); Moves(MOVE_NIGHT_SHADE, MOVE_MACH_PUNCH); Speed(2); };
    } WHEN {
            TURN { MOVE(playerRight, MOVE_CELEBRATE); EXPECT_MOVE(opponentRight, MOVE_MACH_PUNCH, target:playerRight); }
        } 
}*/

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SCORING: AI opponents can click Coaching/Enlightening")
{
    u32 moveOpponentA1, moveOpponentA2, moveOpponentB1, moveOpponentB2, playerMove, caseNo;
    PARAMETRIZE {   moveOpponentA1 = MOVE_COACHING, moveOpponentA2 = MOVE_TACKLE, 
                    moveOpponentB1 = MOVE_COACHING, moveOpponentB2 = MOVE_TACKLE,
                    playerMove = MOVE_REST, caseNo = 1; } // Coaching: Partner has Physical move
    PARAMETRIZE {   moveOpponentA1 = MOVE_COACHING, moveOpponentA2 = MOVE_WATER_GUN, 
                    moveOpponentB1 = MOVE_COACHING, moveOpponentB2 = MOVE_WATER_GUN,
                    playerMove = MOVE_TACKLE, caseNo = 2; } // Coaching: Opponent has Physical move
    PARAMETRIZE {   moveOpponentA1 = MOVE_COACHING, moveOpponentA2 = MOVE_TACKLE, 
                    moveOpponentB1 = MOVE_COACHING, moveOpponentB2 = MOVE_TACKLE,
                    playerMove = MOVE_TACKLE, caseNo = 3; } // Coaching: Both conditions
    PARAMETRIZE {   moveOpponentA1 = MOVE_ENLIGHTENING, moveOpponentA2 = MOVE_WATER_GUN, 
                    moveOpponentB1 = MOVE_ENLIGHTENING, moveOpponentB2 = MOVE_WATER_GUN,
                    playerMove = MOVE_REST, caseNo = 4; } // Enlightening: Partner has Special move
    PARAMETRIZE {   moveOpponentA1 = MOVE_ENLIGHTENING, moveOpponentA2 = MOVE_TACKLE, 
                    moveOpponentB1 = MOVE_ENLIGHTENING, moveOpponentB2 = MOVE_TACKLE,
                    playerMove = MOVE_WATER_GUN, caseNo = 5; } // Enlightening: Opponent has Special move
    PARAMETRIZE {   moveOpponentA1 = MOVE_ENLIGHTENING, moveOpponentA2 = MOVE_WATER_GUN, 
                    moveOpponentB1 = MOVE_ENLIGHTENING, moveOpponentB2 = MOVE_WATER_GUN,
                    playerMove = MOVE_WATER_GUN, caseNo = 6; } // Enlightening: Both conditions
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Moves(playerMove, MOVE_CELEBRATE); }
        PARTNER(SPECIES_WOBBUFFET);
        OPPONENT_A(SPECIES_KINGDRA) { Moves(moveOpponentA1, moveOpponentA2); }
        OPPONENT_B(SPECIES_KINGDRA) { Moves(moveOpponentB1, moveOpponentB2); }
    } WHEN {
            TURN {  switch(caseNo)
                    {
                        case 3:
                        case 6:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 114, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 114, target:opponentLeft);
                            break;
                        default:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 111, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 111, target:opponentLeft);
                            break;
                    }
        } TURN {    switch(caseNo)
                    {
                        case 3:
                        case 6:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 114, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 114, target:opponentLeft);
                            break;
                        default:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 111, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 111, target:opponentLeft);
                            break;
                    }
        } TURN {    switch(caseNo)
                    {
                        case 3:
                        case 6:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 50, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 50, target:opponentLeft);
                            break;
                        default:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 50, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 50, target:opponentLeft);
                            break;
                    }
        }
    } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SCORING: AI opponents can click Coaching/Enlightening")
{
    u32 moveOpponentA1, moveOpponentA2, moveOpponentB1, moveOpponentB2, playerMove, caseNo;
    PARAMETRIZE {   moveOpponentA1 = MOVE_COACHING, moveOpponentA2 = MOVE_TACKLE, 
                    moveOpponentB1 = MOVE_COACHING, moveOpponentB2 = MOVE_TACKLE,
                    playerMove = MOVE_REST, caseNo = 1; } // Coaching: Partner has Physical move
    PARAMETRIZE {   moveOpponentA1 = MOVE_COACHING, moveOpponentA2 = MOVE_WATER_GUN, 
                    moveOpponentB1 = MOVE_COACHING, moveOpponentB2 = MOVE_WATER_GUN,
                    playerMove = MOVE_TACKLE, caseNo = 2; } // Coaching: Opponent has Physical move
    PARAMETRIZE {   moveOpponentA1 = MOVE_COACHING, moveOpponentA2 = MOVE_TACKLE, 
                    moveOpponentB1 = MOVE_COACHING, moveOpponentB2 = MOVE_TACKLE,
                    playerMove = MOVE_TACKLE, caseNo = 3; } // Coaching: Both conditions
    PARAMETRIZE {   moveOpponentA1 = MOVE_ENLIGHTENING, moveOpponentA2 = MOVE_WATER_GUN, 
                    moveOpponentB1 = MOVE_ENLIGHTENING, moveOpponentB2 = MOVE_WATER_GUN,
                    playerMove = MOVE_REST, caseNo = 4; } // Enlightening: Partner has Special move
    PARAMETRIZE {   moveOpponentA1 = MOVE_ENLIGHTENING, moveOpponentA2 = MOVE_TACKLE, 
                    moveOpponentB1 = MOVE_ENLIGHTENING, moveOpponentB2 = MOVE_TACKLE,
                    playerMove = MOVE_WATER_GUN, caseNo = 5; } // Enlightening: Opponent has Special move
    PARAMETRIZE {   moveOpponentA1 = MOVE_ENLIGHTENING, moveOpponentA2 = MOVE_WATER_GUN, 
                    moveOpponentB1 = MOVE_ENLIGHTENING, moveOpponentB2 = MOVE_WATER_GUN,
                    playerMove = MOVE_WATER_GUN, caseNo = 6; } // Enlightening: Both conditions
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Moves(playerMove, MOVE_CELEBRATE); }
        PARTNER(SPECIES_WOBBUFFET);
        OPPONENT_A(SPECIES_KINGDRA) { Moves(moveOpponentA1, moveOpponentA2); }
        OPPONENT_A(SPECIES_KINGDRA) { Moves(moveOpponentB1, moveOpponentB2); }
    } WHEN {
            TURN {  switch(caseNo)
                    {
                        case 3:
                        case 6:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 114, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 114, target:opponentLeft);
                            break;
                        default:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 111, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 111, target:opponentLeft);
                            break;
                    }
        } TURN {    switch(caseNo)
                    {
                        case 3:
                        case 6:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 114, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 114, target:opponentLeft);
                            break;
                        default:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 111, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 111, target:opponentLeft);
                            break;
                    }
        } TURN {    switch(caseNo)
                    {
                        case 3:
                        case 6:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 50, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 50, target:opponentLeft);
                            break;
                        default:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 50, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 50, target:opponentLeft);
                            break;
                    }
        }
    } 
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SCORING: AI opponents will not click Coaching/Enlightening on a Contrary ally")
{
    u32 moveOpponentA1, moveOpponentA2, moveOpponentB1, moveOpponentB2, abilityOpponentA, abilityOpponentB;
    PARAMETRIZE {   moveOpponentA1 = MOVE_COACHING, moveOpponentA2 = MOVE_WATER_GUN, 
                    moveOpponentB1 = MOVE_ENLIGHTENING, moveOpponentB2 = MOVE_TACKLE,
                    abilityOpponentA = ABILITY_OVERGROW, abilityOpponentB = ABILITY_OVERGROW; }
    PARAMETRIZE {   moveOpponentA1 = MOVE_COACHING, moveOpponentA2 = MOVE_WATER_GUN, 
                    moveOpponentB1 = MOVE_ENLIGHTENING, moveOpponentB2 = MOVE_TACKLE,
                    abilityOpponentA = ABILITY_CONTRARY, abilityOpponentB = ABILITY_CONTRARY; }
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Moves(MOVE_CELEBRATE); }
        PARTNER(SPECIES_WOBBUFFET);
        OPPONENT_A(SPECIES_SERPERIOR) { Moves(moveOpponentA1, moveOpponentA2); Ability(abilityOpponentA); }
        OPPONENT_B(SPECIES_SERPERIOR) { Moves(moveOpponentB1, moveOpponentB2); Ability(abilityOpponentB); }
    } WHEN {
            TURN {  switch(i)
                    {
                        case 1:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 50, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 50, target:opponentLeft);
                            break;
                        default:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 111, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 111, target:opponentLeft);
                            break;
                    }
        } 
    } 
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SCORING: AI opponents will not click Coaching/Enlightening on a Contrary ally")
{
    u32 moveOpponentA1, moveOpponentA2, moveOpponentB1, moveOpponentB2, abilityOpponentA, abilityOpponentB;
    PARAMETRIZE {   moveOpponentA1 = MOVE_COACHING, moveOpponentA2 = MOVE_WATER_GUN, 
                    moveOpponentB1 = MOVE_ENLIGHTENING, moveOpponentB2 = MOVE_TACKLE,
                    abilityOpponentA = ABILITY_OVERGROW, abilityOpponentB = ABILITY_OVERGROW; }
    PARAMETRIZE {   moveOpponentA1 = MOVE_COACHING, moveOpponentA2 = MOVE_WATER_GUN, 
                    moveOpponentB1 = MOVE_ENLIGHTENING, moveOpponentB2 = MOVE_TACKLE,
                    abilityOpponentA = ABILITY_CONTRARY, abilityOpponentB = ABILITY_CONTRARY; }
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_WOBBUFFET) { Moves(MOVE_CELEBRATE); }
        PARTNER(SPECIES_WOBBUFFET);
        OPPONENT_A(SPECIES_SERPERIOR) { Moves(moveOpponentA1, moveOpponentA2); Ability(abilityOpponentA); }
        OPPONENT_A(SPECIES_SERPERIOR) { Moves(moveOpponentB1, moveOpponentB2); Ability(abilityOpponentB); }
    } WHEN {
            TURN {  switch(i)
                    {
                        case 1:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 50, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 50, target:opponentLeft);
                            break;
                        default:
                            SCORE_EQ_VAL(opponentLeft, moveOpponentA1, 111, target:opponentRight); 
                            SCORE_EQ_VAL(opponentRight, moveOpponentB1, 111, target:opponentLeft);
                            break;
                    }
        } 
    } 
}


AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SCORING: AI opponent will Fake Out over highest damage move")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_AGGRON);
        PARTNER(SPECIES_LAIRON);
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_AURA_SPHERE, MOVE_FAKE_OUT); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Moves(MOVE_AURA_SPHERE, MOVE_FAKE_OUT); }
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_FAKE_OUT, target:playerRight); EXPECT_MOVE(opponentRight, MOVE_FAKE_OUT, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerRight);
            SCORE_EQ_VAL(opponentRight, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT, target:playerRight); 
            SCORE_EQ_VAL(opponentRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT, target:playerRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, opponentLeft);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, opponentRight);
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SCORING: AI partner will Fake Out over highest damage move")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_AGGRON);
        PARTNER(SPECIES_LAIRON);
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_AURA_SPHERE, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_AURA_SPHERE, MOVE_FAKE_OUT); }
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_FAKE_OUT, target:playerRight); EXPECT_MOVE(opponentRight, MOVE_FAKE_OUT, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerRight);
            SCORE_EQ_VAL(opponentRight, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_AURA_SPHERE, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT, target:playerRight); 
            SCORE_EQ_VAL(opponentRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT, target:playerRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, opponentLeft);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, opponentRight);
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SCORING: AI opponent Fake Out scoring compounds with best damage move")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_AGGRON);
        PARTNER(SPECIES_LAIRON);
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_CONSTRICT, MOVE_FAKE_OUT); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Moves(MOVE_CONSTRICT, MOVE_FAKE_OUT); }
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_FAKE_OUT, target:playerRight); EXPECT_MOVE(opponentRight, MOVE_FAKE_OUT, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_CONSTRICT, AI_SCORE_DEFAULT, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_CONSTRICT, AI_SCORE_DEFAULT, target:playerRight);
            SCORE_EQ_VAL(opponentRight, MOVE_CONSTRICT, AI_SCORE_DEFAULT, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_CONSTRICT, AI_SCORE_DEFAULT, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT + BEST_DAMAGE_MOVE, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT + BEST_DAMAGE_MOVE, target:playerRight); 
            SCORE_EQ_VAL(opponentRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT + BEST_DAMAGE_MOVE, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT + BEST_DAMAGE_MOVE, target:playerRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, opponentLeft);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, opponentRight);
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SCORING: AI opponent Fake Out scoring compounds with best damage move")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_AGGRON);
        PARTNER(SPECIES_LAIRON);
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_CONSTRICT, MOVE_FAKE_OUT); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Moves(MOVE_CONSTRICT, MOVE_FAKE_OUT); }
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_FAKE_OUT, target:playerRight); EXPECT_MOVE(opponentRight, MOVE_FAKE_OUT, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_CONSTRICT, AI_SCORE_DEFAULT, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_CONSTRICT, AI_SCORE_DEFAULT, target:playerRight);
            SCORE_EQ_VAL(opponentRight, MOVE_CONSTRICT, AI_SCORE_DEFAULT, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_CONSTRICT, AI_SCORE_DEFAULT, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT + BEST_DAMAGE_MOVE, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT + BEST_DAMAGE_MOVE, target:playerRight); 
            SCORE_EQ_VAL(opponentRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT + BEST_DAMAGE_MOVE, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT + BEST_DAMAGE_MOVE, target:playerRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, opponentLeft);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, opponentRight);
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: SCORING: AI opponent Fake Out scoring compounds with last chance")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_AGGRON) { Speed(3); }
        PARTNER(SPECIES_LAIRON) { Speed(3); Moves(MOVE_DRAGON_RAGE, MOVE_CELEBRATE); HP(200); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_SEISMIC_TOSS, MOVE_FAKE_OUT); HP(1); }
        OPPONENT_B(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_SEISMIC_TOSS, MOVE_FAKE_OUT); HP(1); }
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_FAKE_OUT, target:playerRight); EXPECT_MOVE(opponentRight, MOVE_FAKE_OUT, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerRight);
            SCORE_EQ_VAL(opponentRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT + LAST_CHANCE, target:playerRight); 
            SCORE_EQ_VAL(opponentRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT + LAST_CHANCE, target:playerRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, opponentLeft);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, opponentRight);
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: SCORING: AI opponent Fake Out scoring compounds with last chance")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        TIE_BREAK_TARGET(TARGET_TIE_HI, 0);
        PLAYER(SPECIES_AGGRON) { Speed(3); }
        PARTNER(SPECIES_LAIRON) { Speed(3); Moves(MOVE_DRAGON_RAGE, MOVE_CELEBRATE); HP(200); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(2); Moves(MOVE_SEISMIC_TOSS, MOVE_FAKE_OUT); HP(1); }
        OPPONENT_A(SPECIES_WOBBUFFET) { Speed(1); Moves(MOVE_SEISMIC_TOSS, MOVE_FAKE_OUT); HP(1); }
    } WHEN {
        TURN { EXPECT_MOVE(opponentLeft, MOVE_FAKE_OUT, target:playerRight); EXPECT_MOVE(opponentRight, MOVE_FAKE_OUT, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerRight);
            SCORE_EQ_VAL(opponentRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_SEISMIC_TOSS, AI_SCORE_DEFAULT + BEST_DAMAGE_MOVE, target:playerRight);
            SCORE_EQ_VAL(opponentLeft, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT, target:playerLeft);
            SCORE_EQ_VAL(opponentLeft, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT + LAST_CHANCE, target:playerRight); 
            SCORE_EQ_VAL(opponentRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT, target:playerLeft);
            SCORE_EQ_VAL(opponentRight, MOVE_FAKE_OUT, AI_SCORE_DEFAULT + SLOW_KO_OPPONENT + LAST_CHANCE, target:playerRight); 
        }
    } SCENE {
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, opponentLeft);
        ANIMATION(ANIM_TYPE_MOVE, MOVE_FAKE_OUT, opponentRight);
    }
}

AI_MULTI_BATTLE_TEST("TAG TEST: MULTI: AI: OPPONENT: MEGA: AI sees its own Mega form on turn 1 (Multi)")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_GENGAR) { Speed(4); Moves(MOVE_DRAGON_RAGE, MOVE_CELEBRATE); HP(3); Defense(999); }
        PARTNER(SPECIES_LOPUNNY) { Speed(1); Moves(MOVE_FAKE_OUT, MOVE_DRAGON_RAGE); HP(40); Attack(1); Item(ITEM_LOPUNNITE); }
        OPPONENT_A(SPECIES_LOPUNNY) { Speed(2); Moves(MOVE_FAKE_OUT, MOVE_DRAGON_RAGE); HP(40); Attack(1); Item(ITEM_LOPUNNITE); }
        OPPONENT_B(SPECIES_LOPUNNY) { Speed(3); Moves(MOVE_FAKE_OUT, MOVE_SHADOW_BALL); HP(40); Attack(1); Item(ITEM_LOPUNNITE); }
    } WHEN {
        TURN {
            MOVE(playerLeft, MOVE_CELEBRATE);
            EXPECT_MOVE(opponentLeft, MOVE_FAKE_OUT, target:playerLeft, gimmick: GIMMICK_MEGA);
            EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentLeft, gimmick: GIMMICK_MEGA);
            EXPECT_MOVE(opponentRight, MOVE_FAKE_OUT, target:playerLeft, gimmick: GIMMICK_MEGA);
        }
    }
}

AI_TWO_VS_ONE_BATTLE_TEST("TAG TEST: 2VS1: AI: OPPONENT: MEGA: AI sees its own Mega form on turn 1 (2v1)")
{
    GIVEN {
        BATTLER_AI_FLAGS(opponentLeft, AI_FLAG_TAG_TRAINER);
        BATTLER_AI_FLAGS(playerRight, AI_FLAG_PARTNER_TRAINER);
        BATTLER_AI_FLAGS(opponentRight, AI_FLAG_TAG_TRAINER);
        PLAYER(SPECIES_GENGAR) { Speed(4); Moves(MOVE_DRAGON_RAGE, MOVE_CELEBRATE); HP(3); Defense(999); }
        PARTNER(SPECIES_LOPUNNY) { Speed(2); Moves(MOVE_FAKE_OUT, MOVE_DRAGON_RAGE); HP(40); Attack(1); Item(ITEM_LOPUNNITE); }
        OPPONENT_A(SPECIES_GENGAR) { Speed(3); Moves(MOVE_DRAGON_RAGE); HP(3); Defense(999); }
        OPPONENT_A(SPECIES_LOPUNNY) { Speed(1); Moves(MOVE_FAKE_OUT, MOVE_DRAGON_RAGE); HP(40); Attack(1); Item(ITEM_LOPUNNITE); }
    } WHEN {
        TURN {
            MOVE(playerLeft, MOVE_CELEBRATE);
            EXPECT_MOVE(opponentLeft, MOVE_DRAGON_RAGE, target:playerRight);
            EXPECT_MOVE(playerRight, MOVE_FAKE_OUT, target:opponentLeft, gimmick: GIMMICK_MEGA);
            EXPECT_MOVE(opponentRight, MOVE_FAKE_OUT, target:playerLeft, gimmick: GIMMICK_MEGA);
        }
    }
}
