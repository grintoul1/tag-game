// Partner trainers must be added as TRAINER_PARTNER(PARTNER_XXXX)
static const u8* const sTrainerSlides[DIFFICULTY_COUNT][TRAINER_PARTNER(PARTNER_COUNT)][TRAINER_SLIDE_COUNT] =
{
    [DIFFICULTY_NORMAL] =
    {
        [TRAINER_WATTSON_1] = {
            [TRAINER_SLIDE_BEFORE_FIRST_TURN] = COMPOUND_STRING(
                "Let's see if you can keep up with the lightning speeds of my electric Pokémon!{PAUSE_UNTIL_PRESS}"
            ),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING(
                "Let me show you kids the kind of challenges you must be prepared to face out here in the real world!{PAUSE_UNTIL_PRESS}"
            ),
            [TRAINER_SLIDE_SELF_LAST_SWITCHIN] = COMPOUND_STRING(
                "Hah! It seems this old man has his back against the wall, but I'm not down for the count just yet!{PAUSE_UNTIL_PRESS}"
            ),
        },
        [TRAINER_ROXANNE_1] = {
            [TRAINER_SLIDE_BEFORE_FIRST_TURN] = COMPOUND_STRING(
                "Allow me to show you why I have been given this responsibility despite my youth!{PAUSE_UNTIL_PRESS}"
            ),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING(
                "Let's see if you have the skill to adapt to this!{PAUSE_UNTIL_PRESS}"
            ),
        },
        [TRAINER_NORMAN_1] = {
            [TRAINER_SLIDE_BEFORE_FIRST_TURN] = COMPOUND_STRING(
                "The excitement of battling with my own family!{PAUSE_UNTIL_PRESS}"
            ),
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING(
                "Time to experience the true strength of the Parental Bond!{PAUSE_UNTIL_PRESS}"
            ),
        },
        [TRAINER_WALLY_ROUTE_114_M_MUDKIP] = {
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING(
                "You don't understand how far Ralts and I have come!{PAUSE_UNTIL_PRESS}"
            ),
        },
        [TRAINER_WALLY_ROUTE_114_M_TREECKO] = {
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING(
                "You don't understand how far Ralts and I have come!{PAUSE_UNTIL_PRESS}"
            ),
        },
        [TRAINER_WALLY_ROUTE_114_M_TORCHIC] = {
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING(
                "You don't understand how far Ralts and I have come!{PAUSE_UNTIL_PRESS}"
            ),
        },
        [TRAINER_WALLY_ROUTE_114_F_MUDKIP] = {
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING(
                "You don't understand how far Ralts and I have come!{PAUSE_UNTIL_PRESS}"
            ),
        },
        [TRAINER_WALLY_ROUTE_114_F_TREECKO] = {
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING(
                "You don't understand how far Ralts and I have come!{PAUSE_UNTIL_PRESS}"
            ),
        },
        [TRAINER_WALLY_ROUTE_114_F_TORCHIC] = {
            [TRAINER_SLIDE_OPPONENT_MEGA_EVOLUTION] = COMPOUND_STRING(
                "You don't understand how far Ralts and I have come!{PAUSE_UNTIL_PRESS}"
            ),
        },
        [TRAINER_TABITHA_MAGMA_HIDEOUT] = {
            [TRAINER_SLIDE_BEFORE_FIRST_TURN] = COMPOUND_STRING(
                "You've stuck your noses in for the last time!{PAUSE_UNTIL_PRESS}"
            ),
        },
        [TRAINER_COURTNEY_MAGMA_HIDEOUT] = {
            [TRAINER_SLIDE_BEFORE_FIRST_TURN] = COMPOUND_STRING(
                "I've been wanting to do this for a long time, Shelly!{PAUSE_UNTIL_PRESS}"
            ),
        },
        [TRAINER_PARTNER(PARTNER_SHELLY_MHO_BOSS)] = {
            [TRAINER_SLIDE_BEFORE_FIRST_TURN] = COMPOUND_STRING(
                "We've come too far to stop now. Give them everything you have!{PAUSE_UNTIL_PRESS}"
            ),
        },
        [TRAINER_MATT_AQUA_HIDEOUT] = {
            [TRAINER_SLIDE_BEFORE_FIRST_TURN] = COMPOUND_STRING(
                "I hope you're ready, because this is gonna hurt!{PAUSE_UNTIL_PRESS}"
            ),
        },
        [TRAINER_SHELLY_AQUA_HIDEOUT] = {
            [TRAINER_SLIDE_BEFORE_FIRST_TURN] = COMPOUND_STRING(
                "I really didn't want it to come to this…{PAUSE_UNTIL_PRESS}"
            ),
        },
        [TRAINER_PARTNER(PARTNER_TABITHA_AHO_BOSS)] = {
            [TRAINER_SLIDE_BEFORE_FIRST_TURN] = COMPOUND_STRING(
                "Hehehe… Oh this is going to be fun! Show me what you've got kid!{PAUSE_UNTIL_PRESS}"
            ),
        },
    },
};

static const u8* const sEmmieSlides[TRAINERS_COUNT][TRAINER_SLIDE_COUNT] =
{

    [TRAINER_NORMAN_1] = {
        [TRAINER_SLIDE_BEFORE_FIRST_TURN] = COMPOUND_STRING(
            "Don't go thinking that new bikes will make us go easy on you, old man!{PAUSE_UNTIL_PRESS}"
        ),
    }
};

const u8* const sFrontierTrainerSlides[DIFFICULTY_COUNT][FRONTIER_TRAINERS_COUNT][TRAINER_SLIDE_COUNT] =
{
    [DIFFICULTY_NORMAL] =
    {
    },
};
