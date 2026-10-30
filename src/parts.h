#define COUNT(ARR) sizeof(ARR)/sizeof(ARR[0])

#define CHOICES 5

// TODO: sort by emotion for emotion specific randomization
#define EYES_INDEX 0
const char* EYES[][2] = { 
	{"˘", "˘"}, {"ᓑ", "ᓑ"}, {"ᐢ", "ᐢ"}, {"ᵔ̑", "ᵔ̑"},
	{"•", "•"}, {"°", "°"}, {"◑", "◐"}, {"◔", "◔"},
	{"⯌", "⯌"}, {"⯍", "⯍"}, {"✧", "✧"}, {"⯏", "⯏"},
	{"✿", "✿"}, {"❤", "❤"}, {"♡", "♡"}, {"‣", "‣"},
	{"≧", "≦"}, {"⪫", "⪪"}, {"•", "≦"}, {"ꈍ", "ꈍ"},
	{"ↀ", "ↀ"}, {"ಠ", "ಠ"}, {"ⵙ", "◎"}, {"¬", "¬"},
	{"⬬", "⬬"}, {"⬭", "⬭"}, {"⬮", "⬮"}, {"⬯", "⬯"},
	{"´", "`"}, {"•̀", "•́"}, {"⨼", "⨽"}, {"⨯", "⨯"},
	{"^", "^"}, {">", "<"}, {"o", "<"}, {"-", "<"},
	{"-", "-"}, {"=", "="}, {"u", "u"}, {"3", "3"}, 
	{"<", "<"}, {">", ">"}, {";", ";"}, {"*", "*"}, 
	{"o", "o"}, {"O", "O"}, {"T", "T"}, {"x", "x"}
};
#define EYES_COUNT COUNT(EYES)

#define MOUTH_INDEX 1
const char* MOUTHS[] = {
	"⩊ ", "ω ", "ꙍ ", "꒳",
	"ᴥ ", "ﻌ ", " ༝", "ˬ ",
	"▽ ", "Δ ", "ᐊ ", "▾", 
	"ᗜ ", "⩌ ", "□ ",
	"w ", ". ", "- ",
	"_ ", "m ", "n ",
};
#define MOUTHS_COUNT COUNT(MOUTHS)

#define TAIL_INDEX 2
const char* TAILS[] = {
	"⟆", "꠹", "∫", "꠸", 
	"꯱", "꯴", "꣼", "ʋ",
	"ܟ", "ހ", "ގ", "꒥", 
	"~"
};
#define TAILS_COUNT COUNT(TAILS)

#define EARS_INDEX 3
const char* EARS[][2] = {
	{"^", "^"}, {"ⴷ", "ⴷ"},
	{"⩘", "⩘"}, {"⩓", "⩓"},
	{"ᐢ", "ᐢ"}, {"ᓑ", "ᓑ"}
};
#define EARS_COUNT COUNT(EARS)

#define SIDES_INDEX 4
const char* SIDES[][2] = {
	{"(", ")"}, {"꒰", " ꒱"},
	{"≽", "≼"}, {"⚞", "⚟"}
};
#define SIDES_COUNT COUNT(SIDES)

//TODO: ⊹₊⋆ sparkles ⊹₊⋆

const int COUNTS[] = {
	EYES_COUNT, 
	MOUTHS_COUNT, 
	TAILS_COUNT,
	EARS_COUNT,
	SIDES_COUNT
};
