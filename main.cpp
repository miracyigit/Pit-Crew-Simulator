#include <iostream>
#include <cstdlib>
#include <ctime>
#include <thread>
#include <chrono>

#define TOTAL_LAPS 55
#define SLOW_PIT_CHANCE 150
#define CLEAR "\033[2J\033[H"
#define RST  "\033[0m"
#define BOLD "\033[1m"
#define RED  "\033[31m"
#define GRN  "\033[32m"
#define YEL  "\033[33m"
#define BLU  "\033[34m"
#define MAG  "\033[35m"
#define CYN  "\033[36m"
#define WHT  "\033[97m"
#define GRY  "\033[90m"
using namespace std;

int tyreType(int selection)
{
    return selection;
}

bool chance(int chance)
{
    if (1+rand()%1000<=chance)
    {
       return true; 
    }
    else
    {
        return false;
    }
    
}

void wait(int duration)
{
    this_thread::sleep_for(chrono::milliseconds(duration));
}

void normalFinish(int currentPosition)
{
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << WHT << "            C H E C K E R E D   F L A G" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << WHT << "    ||=================================" << RST << RST << "\n";
    cout << WHT << "    || " << RST << GRY << "##  ##  ##  ##  ##  ##  ##  ##" << RST << RST << "\n";
    cout << WHT << "    || " << RST << GRY << "  ##  ##  ##  ##  ##  ##  ##  ##" << RST << RST << "\n";
    cout << WHT << "    || " << RST << GRY << "##  ##  ##  ##  ##  ##  ##  ##" << RST << RST << "\n";
    cout << WHT << "    || " << RST << GRY << "  ##  ##  ##  ##  ##  ##  ##  ##" << RST << RST << "\n";
    cout << WHT << "    ||" << RST << RST << "\n";
    cout << WHT << "    ||" << RST << RST << "\n";
    cout << WHT << "   DRIVER: \"Pizza, pizza, pizza!\"" << RST << RST << "\n";
    cout << GRY << "                         - Daniel Ricciardo, Monza 2019" << RST << RST << "\n";
    cout << GRN << "                   [ FINAL RESULT: P" << RST << WHT << currentPosition << RST << GRN << " ]" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
}

void podiumCelebration(int currentPosition)
{
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << YEL << "          P O D I U M   C E L E B R A T I O N" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << YEL << "                     \\ | /" << RST << RST << "\n";
    cout << YEL << "                    -- " << RST << WHT << "*" << RST << YEL << " --" << RST << RST << "\n";
    cout << YEL << "                     / | \\" << RST << RST << "\n";
    cout << YEL << "                     .---." << RST << RST << "\n";
    cout << YEL << "                     |" << RST << WHT << " 1 " << RST << YEL << "|" << RST << RST << "\n";
    cout << WHT << "           .---.     " << RST << YEL << "|   |" << RST << WHT << "     .---." << RST << RST << "\n";
    cout << WHT << "           | 2 |     " << RST << YEL << "|   |" << RST << WHT << "     | 3 |" << RST << RST << "\n";
    cout << WHT << "           |   |     " << RST << YEL << "|   |" << RST << WHT << "     |   |" << RST << RST << "\n";
    cout << GRY << "    ________|___|_____|___|_____|___|________" << RST << RST << "\n";
    cout << YEL << "                [ FINAL RESULT: P" << RST << WHT << currentPosition << RST << YEL << " ]" << RST << RST << "\n";
    cout << WHT << "   DRIVER: \"Not bad for a number two driver.\"" << RST << RST << "\n";
    cout << GRY << "                              - Mark Webber, Britain 2010" << RST << RST << "\n";
    cout << WHT << "   DRIVER: \"To whom it may concern - f*** you.\"" << RST << "\n";
    cout << GRY << "                          - Valtteri Bottas, Australia 2019" << RST << "\n";
    cout << WHT << "   DRIVER: \"Holy mac 'n' cheese balls!\"" << RST << RST << "\n";
    cout << GRY << "                              - Daniel Ricciardo, 2020" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
}

void printDNF(int lap)
{
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << RED << "            D N F   -   R A C E   O V E R" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << GRY << "              )    (    )      (   )" << RST << RST << "\n";
    cout << GRY << "             (  )   )  (  )   )  (  (" << RST << RST << "\n";
    cout << GRY << "              \\  \\  )  /  /    )  /" << RST << RST << "\n";
    cout << YEL << "           (    )  (  ) (    )  (   )" << RST << RST << "\n";
    cout << RED << "          )  (  )   ) (  )  (   )  (" << RST << RST << "\n";
    cout << YEL << "             \\\\|///  \\\\|///  \\\\|///" << RST << RST << "\n";
    cout << RED << "          ____\\|/_____\\|/_____\\|/____" << RST << RST << "\n";
    cout << RED << "     ____/ " << RST << WHT << " [ F1 ] " << RST << RED << "   \\___" << RST << YEL << " *BOOM* " << RST << RED << "\\________" << RST << RST << "\n";
    cout << RED << "    /__" << RST << WHT << "(XXX)" << RST << RED << "_____________________" << RST << WHT << "(   )" << RST << RED << "__\\=" << RST << RST << "\n";
    cout << GRY << "      '-----'                     '---'" << RST << RST << "\n";
    cout << WHT << "   DRIVER: \"GP2 engine! GP2... Argh!\"" << RST << RST << "\n";
    cout << GRY << "                         - Fernando Alonso, Japan 2015" << RST << RST << "\n";
    cout << WHT << "   DRIVER: \"I am stupid. I am stupid.\"" << RST << RST << "\n";
    cout << GRY << "                        - Charles Leclerc, Azerbaijan 2019" << RST << RST << "\n";
    cout << RED << "                   [ RETIRED ON LAP: " << RST << WHT << lap << RST << RED << " / " << RST << WHT << TOTAL_LAPS << RST << RED << " ]" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
}

void printPushRadio()
{
    cout << RED << "------------------------------------------------------------" << RST << "\n";
    cout << RED << "  PUSH MODE: ENGINEER IS TALKING TOO MUCH" << RST << "\n";
    cout << WHT << "  DRIVER: \"Just let me f***ing drive!\"" << RST << "\n";
    cout << GRY << "                        - George Russell, Austria 2024" << RST << "\n";
    cout << RED << "------------------------------------------------------------" << RST << "\n";
}

void printTyreMenu()
{
    cout << GRY << "------------------------------------------------------------" << RST << RST << "\n";
    cout << BOLD << "  CHOOSE YOUR TYRES" << RST << RST << "\n";
    cout << RED << "   [1] SOFT   " << RST << " " << GRY << "fast, wears quickly" << RST << "        " << RED << ".-\"\"\"-." << RST << RST << "\n";
    cout << YEL << "   [2] MEDIUM " << RST << " " << GRY << "balanced" << RST << "                   " << YEL << "/  (M)  \\" << RST << RST << "\n";
    cout << WHT << "   [3] HARD   " << RST << " " << GRY << "slow, lasts long" << RST << "            " << WHT << "'-...-'" << RST << RST << "\n";
    cout << GRY << "------------------------------------------------------------" << RST << RST << "\n";
}

void printSlowPitStop()
{
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << YEL << "               S L O W   P I T   S T O P" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << YEL << "     o   ?            " << RST << RED << "_______________" << RST << RST << "\n";
    cout << YEL << "    /|\\ ...          " << RST << RED << "/  .--.     .--.  \\_______" << RST << RST << "\n";
    cout << YEL << "    / \\   " << RST << GRY << "[O]" << RST << RED << "=====|=(" << RST << WHT << "    " << RST << RED << ")====(" << RST << WHT << "    " << RST << RED << ")===========|>" << RST << RST << "\n";
    cout << RED << "                      \\ '--'_______'--' /" << RST << RST << "\n";
    cout << YEL << "     o                " << RST << RED << "   (stuck wheel nut...)" << RST << RST << "\n";
    cout << GRY << "  ______________________________________________" << RST << RST << "\n";
    cout << WHT << "   DRIVER: \"Have a tea break while you're at it.\"" << RST << RST << "\n";
    cout << GRY << "                           - Lewis Hamilton, Miami 2025" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
}

void printPitStop()
{
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << RED << "                     P I T   S T O P" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << YEL << "     o                " << RST << RED << "_______________" << RST << RST << "\n";
    cout << YEL << "    /|\\              " << RST << RED << "/  .--.     .--.  \\_______" << RST << RST << "\n";
    cout << YEL << "    / \\   " << RST << GRY << "[O]" << RST << RED << "=====|=(" << RST << WHT << "    " << RST << RED << ")====(" << RST << WHT << "    " << RST << RED << ")===========|>" << RST << RST << "\n";
    cout << RED << "                      \\ '--'_______'--' /" << RST << RST << "\n";
    cout << YEL << "     o    " << RST << GRY << "[O]" << RST << RED << "        ||         ||        " << RST << YEL << "o" << RST << RST << "\n";
    cout << YEL << "    /|\\__/" << RST << RED << "         ''         ''       " << RST << YEL << "/|\\" << RST << RST << "\n";
    cout << YEL << "    / \\                                  / \\" << RST << RST << "\n";
    cout << GRY << "  ______________________________________________" << RST << RST << "\n";
    cout << GRN << "   ENGINEER: \"Box, box! Fresh tyres, go go go!\"" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
}

void printSafetyCar()
{
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << YEL << "               S A F E T Y   C A R   O U T" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << YEL << "                   _[" << RST << RED << "=====" << RST << YEL << "]_" << RST << RST << "\n";
    cout << YEL << "                ___[" << RST << RED << "#####" << RST << YEL << "]___" << RST << RST << "\n";
    cout << YEL << "           ____/   " << RST << GRY << "SAFETY" << RST << YEL << "      \\______" << RST << RST << "\n";
    cout << YEL << "      ____/  ___________  ___________    \\____" << RST << RST << "\n";
    cout << YEL << "     |=" << RST << GRY << "(O)" << RST << YEL << "===|___________||___________|===" << RST << GRY << "(O)" << RST << YEL << "=|" << RST << RST << "\n";
    cout << YEL << "     '------------------------------------'" << RST << RST << "\n";
    cout << WHT << "   DRIVER: \"This is boring. I should have brought my pillow.\"" << RST << RST << "\n";
    cout << GRY << "                          - Max Verstappen, Monaco 2024" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
}

void printRain()
{
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << CYN << "                R A I N   I S   C O M I N G" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << GRY << "          .--~~~--.            .--~~--." << RST << RST << "\n";
    cout << GRY << "     .--~(" << RST << "         " << GRY << ")~--.  .-~(" << RST << "        " << GRY << ")~--." << RST << RST << "\n";
    cout << GRY << "    (" << RST << "                                        " << GRY << ")" << RST << RST << "\n";
    cout << GRY << "     '--~~~---~~~~---~~~~~---~~~~---~~~~--'" << RST << RST << "\n";
    cout << BLU << "       / / / / / / / / / / / / / / / / /" << RST << RST << "\n";
    cout << CYN << "      / / / / / / / / / / / / / / / / /" << RST << RST << "\n";
    cout << BLU << "       / / / / / / / / / / / / / / / / /" << RST << RST << "\n";
    cout << CYN << "      / / / / / / / / / / / / / / / / /" << RST << RST << "\n";
    cout << WHT << "   ENGINEER: \"Thoughts on rain?\"" << RST << RST << "\n";
    cout << WHT << "   DRIVER  : \"Rain on my visor, mate.\"" << RST << RST << "\n";
    cout << WHT << "   DRIVER  : \"Er, f***ing wet! Can't see a thing!\"" << RST << "\n";
    cout << GRY << "                       - Lando Norris, Germany 2019" << RST << "\n";
    cout << GRY << "                         - George Russell, Spain 2023" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
}

void printLightsOut()
{
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << GRN << "                   L I G H T S   O U T !" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << GRY << "    ______________________________________________" << RST << RST << "\n";
    cout << GRY << "   |" << RST << "  " << GRN << ".---." << RST << "    " << GRN << ".---." << RST << "    " << GRN << ".---." << RST << "    " << GRN << ".---." << RST << "    " << GRN << ".---." << RST << "  " << GRY << "|" << RST << RST << "\n";
    cout << GRY << "   |" << RST << "  " << GRN << "|(@)|" << RST << "    " << GRN << "|(@)|" << RST << "    " << GRN << "|(@)|" << RST << "    " << GRN << "|(@)|" << RST << "    " << GRN << "|(@)|" << RST << "  " << GRY << "|" << RST << RST << "\n";
    cout << GRY << "   |" << RST << "  " << GRN << "|(@)|" << RST << "    " << GRN << "|(@)|" << RST << "    " << GRN << "|(@)|" << RST << "    " << GRN << "|(@)|" << RST << "    " << GRN << "|(@)|" << RST << "  " << GRY << "|" << RST << RST << "\n";
    cout << GRY << "   |" << RST << "  " << GRN << "'---'" << RST << "    " << GRN << "'---'" << RST << "    " << GRN << "'---'" << RST << "    " << GRN << "'---'" << RST << "    " << GRN << "'---'" << RST << "  " << GRY << "|" << RST << RST << "\n";
    cout << GRY << "   |______________________________________________|" << RST << RST << "\n";
    cout << WHT << "   \"...and away we go!\"" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
}

void printStartLights()
{
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << YEL << "                  S T A R T   L I G H T S" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << GRY << "    ______________________________________________" << RST << RST << "\n";
    cout << GRY << "   |" << RST << "  " << RED << ".---." << RST << "    " << RED << ".---." << RST << "    " << RED << ".---." << RST << "    " << RED << ".---." << RST << "    " << RED << ".---." << RST << "  " << GRY << "|" << RST << RST << "\n";
    cout << GRY << "   |" << RST << "  " << RED << "|(@)|" << RST << "    " << RED << "|(@)|" << RST << "    " << RED << "|(@)|" << RST << "    " << RED << "|(@)|" << RST << "    " << RED << "|(@)|" << RST << "  " << GRY << "|" << RST << RST << "\n";
    cout << GRY << "   |" << RST << "  " << RED << "|(@)|" << RST << "    " << RED << "|(@)|" << RST << "    " << RED << "|(@)|" << RST << "    " << RED << "|(@)|" << RST << "    " << RED << "|(@)|" << RST << "  " << GRY << "|" << RST << RST << "\n";
    cout << GRY << "   |" << RST << "  " << RED << "'---'" << RST << "    " << RED << "'---'" << RST << "    " << RED << "'---'" << RST << "    " << RED << "'---'" << RST << "    " << RED << "'---'" << RST << "  " << GRY << "|" << RST << RST << "\n";
    cout << GRY << "   |______________________________________________|" << RST << RST << "\n";
    cout << GRY << "        ||       ||       ||       ||       ||" << RST << RST << "\n";
    cout << GRY << "  ______||_______||_______||_______||_______||______" << RST << RST << "\n";
    cout << WHT << "   KIMI: \"Is the drink on now?\"" << RST << RST << "\n";
    cout << GRY << "                     - Kimi Raikkonen, Hungary 2018" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
}

void printTitle()
{
    cout << GRY << "============================================================" << RST << RST << "\n";
    cout << RED << "   _____  _  " << RST << " " << WHT << " ____  ___ _____   __        __  _    _     _" << RST << RST << "\n";
    cout << RED << "  |  ___|/ | " << RST << " " << WHT << "|  _ \\|_ _|_   _|  \\ \\      / / / \\  | |   | |" << RST << RST << "\n";
    cout << RED << "  | |_   | | " << RST << " " << WHT << "| |_) || |  | |     \\ \\ /\\ / / / _ \\ | |   | |" << RST << RST << "\n";
    cout << RED << "  |  _|  | | " << RST << " " << WHT << "|  __/ | |  | |      \\ V  V / / ___ \\| |___| |___" << RST << RST << "\n";
    cout << RED << "  |_|    |_| " << RST << " " << WHT << "|_|   |___| |_|       \\_/\\_/ /_/   \\_\\_____|_____|" << RST << RST << "\n";
    cout << GRY << "------------------------------------------------------------" << RST << RST << "\n";
    cout << YEL << "            S T R A T E G Y   S I M U L A T O R" << RST << RST << "\n";
    cout << GRY << "------------------------------------------------------------" << RST << RST << "\n";
    cout << RED << "                  ________________" << RST << RST << "\n";
    cout << RED << "        _________/ " << RST << WHT << "   F 1   " << RST << RED << "  \\_______" << RST << RST << "\n";
    cout << RED << "   ___.-'___________________________'-.___" << RST << RST << "\n";
    cout << RED << "  /__" << RST << WHT << "(  O  )" << RST << RED << "=========================" << RST << WHT << "(  O  )" << RST << RED << "__\\=>" << RST << RST << "\n";
    cout << RED << "     '-----'                       '-----'" << RST << RST << "\n";
    cout << GRY << "------------------------------------------------------------" << RST << RST << "\n";
    cout << WHT << "  ENGINEER: \"Box, box.\"" << RST << RST << "\n";
    cout << WHT << "  YOU     : \"Just leave me alone, I know what I'm doing.\"" << RST << RST << "\n";
    cout << GRY << "                         - Kimi Raikkonen, Abu Dhabi 2012" << RST << RST << "\n";
    cout << GRY << "============================================================" << RST << RST << "\n";
}

int updatePosition(int currentPosition, int userChoice,int tyreType,int safetyCarStatus,int rainStatus,int track[][6],int trackSelection)
{
    int positionChange;
    if(userChoice==1)
    {
        int probability=1+rand()%1000;
        probability-=track[trackSelection-1][4];
        switch(tyreType)
        {
            case 1:
            {
                if(safetyCarStatus>0)
                {
                    positionChange = 0;
                    currentPosition+=positionChange;
                    break;
                }
                if(rainStatus>0)
                {
                    if(probability<=400)
                    {
                        positionChange = -1;
                        currentPosition+=positionChange;
                    }
                    else if(probability<600)
                    {
                        positionChange = 1;
                        currentPosition+=positionChange;
                    }
                    else
                    {
                        positionChange=0;
                        currentPosition+=positionChange;
                    }
                    break;
                }

                if(probability<=650)
                {
                    positionChange = -1;
                    currentPosition=currentPosition+positionChange;
                }
                else if(probability<=720)
                {
                    positionChange=1;
                    currentPosition=currentPosition+positionChange;
                }
                else
                {
                    positionChange=0;
                    currentPosition=currentPosition+positionChange;
                }
                break;
            } 
            case 2:
            {
                if(safetyCarStatus>0)
                {
                    positionChange = 0;
                    currentPosition+=positionChange;
                    break;
                }
                if(rainStatus>0)
                {
                    if(probability<=250)
                    {
                        positionChange = -1;
                        currentPosition+=positionChange;
                    }
                    else if(probability<=550)
                    {
                        positionChange = 1;
                        currentPosition+=positionChange;
                    }
                    else
                    {
                        positionChange=0;
                        currentPosition+=positionChange;
                    }
                    break;
                }

                if(probability<=500)
                {
                    positionChange = -1;
                    currentPosition=currentPosition+positionChange;
                }
                else if(probability<=600)
                {
                    positionChange=1;
                    currentPosition=currentPosition+positionChange;
                }
                else
                {
                    positionChange=0;
                    currentPosition=currentPosition+positionChange;
                }
                break;
            }
            case 3:
            {
                if(safetyCarStatus>0)
                {
                    positionChange = 0;
                    currentPosition+=positionChange;
                    break;
                }
                if(rainStatus>0)
                {
                    if(probability<=150)
                    {
                        positionChange = -1;
                        currentPosition+=positionChange;
                    }
                    else if(probability<=550)
                    {
                        positionChange = 1;
                        currentPosition+=positionChange;
                    }
                    else
                    {
                        positionChange=0;
                        currentPosition+=positionChange;
                    }
                    break;
                }

                if(probability<=350)
                {
                    positionChange = -1;
                    currentPosition=currentPosition+positionChange;
                }
                else if(probability<=450)
                {
                    positionChange=1;
                    currentPosition=currentPosition+positionChange;
                }
                else
                {
                    positionChange=0;
                    currentPosition=currentPosition+positionChange;
                }
                break;
            }
        }
    }
    else if(userChoice==2)
    {
        int probability=1+rand()%1000;
        probability-=track[trackSelection-1][4];
        switch(tyreType)
        {
            case 1:
            {
                if(safetyCarStatus>0)
                {
                    positionChange = 0;
                    currentPosition+=positionChange;
                    break;
                }
                if(rainStatus>0)
                {
                    if(probability<=120)
                    {
                        positionChange = -1;
                        currentPosition+=positionChange;
                    }
                    else if(probability<300)
                    {
                        positionChange = 1;
                        currentPosition+=positionChange;
                    }
                    else
                    {
                        positionChange=0;
                        currentPosition+=positionChange;
                    }
                    break;
                }

                if(probability<=200)
                {
                    positionChange = -1;
                    currentPosition=currentPosition+positionChange;
                }
                else if(probability<=250)
                {
                    positionChange=1;
                    currentPosition=currentPosition+positionChange;
                }
                else
                {
                    positionChange=0;
                    currentPosition=currentPosition+positionChange;
                }
                break;
            } 
            case 2:
            {
                if(safetyCarStatus>0)
                {
                    positionChange = 0;
                    currentPosition+=positionChange;
                    break;
                }
                if(rainStatus>0)
                {
                    if(probability<=80)
                    {
                        positionChange = -1;
                        currentPosition+=positionChange;
                    }
                    else if(probability<=300)
                    {
                        positionChange = 1;
                        currentPosition+=positionChange;
                    }
                    else
                    {
                        positionChange=0;
                        currentPosition+=positionChange;
                    }
                    break;
                }

                if(probability<=120)
                {
                    positionChange = -1;
                    currentPosition=currentPosition+positionChange;
                }
                else if(probability<=200)
                {
                    positionChange=1;
                    currentPosition=currentPosition+positionChange;
                }
                else
                {
                    positionChange=0;
                    currentPosition=currentPosition+positionChange;
                }
                break;
            }
            case 3:
            {
                if(safetyCarStatus>0)
                {
                    positionChange = 0;
                    currentPosition+=positionChange;
                    break;
                }
                if(rainStatus>0)
                {
                    if(probability<=40)
                    {
                        positionChange = -1;
                        currentPosition+=positionChange;
                    }
                    else if(probability<=350)
                    {
                        positionChange = 1;
                        currentPosition+=positionChange;
                    }
                    else
                    {
                        positionChange=0;
                        currentPosition+=positionChange;
                    }
                    break;
                }

                if(probability<=80)
                {
                    positionChange = -1;
                    currentPosition=currentPosition+positionChange;
                }
                else if(probability<=180)
                {
                    positionChange=1;
                    currentPosition=currentPosition+positionChange;
                }
                else
                {
                    positionChange=0;
                    currentPosition=currentPosition+positionChange;
                }
                break;
            }
        }
    }
    else if(userChoice==3)
    {
        int probability=1+rand()%1000;
        probability-=track[trackSelection-1][4];
        switch(tyreType)
        {
            case 1:
            {
                if(safetyCarStatus>0)
                {
                    positionChange = 0;
                    currentPosition+=positionChange;
                    break;
                }
                if(rainStatus>0)
                {
                    if(probability<250)
                    {
                        positionChange = 1;
                        currentPosition+=positionChange;
                    }
                    else
                    {
                        positionChange=0;
                        currentPosition+=positionChange;
                    }
                    break;
                }
                else
                {
                if(probability<=150)
                {
                    positionChange=1;
                    currentPosition=currentPosition+positionChange;
                }
                else
                {
                    positionChange=0;
                    currentPosition=currentPosition+positionChange;
                }
                break;
            }
            } 
            case 2:
            {
                if(safetyCarStatus>0)
                {
                    positionChange = 0;
                    currentPosition+=positionChange;
                    break;
                }
                if(rainStatus>0)
                {
                    if(probability<=350)
                    {
                        positionChange = 1;
                        currentPosition+=positionChange;
                    }
                    else
                    {
                        positionChange=0;
                        currentPosition+=positionChange;
                    }
                    break;
                }
                else
                {
                if(probability<=200)
                {
                    positionChange=1;
                    currentPosition=currentPosition+positionChange;
                }
                else
                {
                    positionChange=0;
                    currentPosition=currentPosition+positionChange;
                }
                break;
            }
            }
            case 3:
            {
                if(safetyCarStatus>0)
                {
                    positionChange = 0;
                    currentPosition+=positionChange;
                    break;
                }
                if(rainStatus>0)
                {
                    if(probability<=450)
                    {
                        positionChange = 1;
                        currentPosition+=positionChange;
                    }
                    else
                    {
                        positionChange=0;
                        currentPosition+=positionChange;
                    }
                    break;
                }
                else
                {
                if(probability<=250)
                {
                    positionChange=1;
                    currentPosition=currentPosition+positionChange;
                }
                else
                {
                    positionChange=0;
                    currentPosition=currentPosition+positionChange;
                }
                break;
            }
            }
        }
    }
    else  
    {
        positionChange=3;
        currentPosition=currentPosition+positionChange;
    }

    if(currentPosition>20)
    {
        currentPosition=20;
    }
    if(currentPosition<1)
    {
        currentPosition=1;
    }

    return currentPosition;
}

int updateFuel(int remainingFuel, int userChoice,const int track[][6],int selectedtrack)
{
    int fuelChange;
    if(userChoice==1)
    {
        fuelChange=-3;
    }
    else if(userChoice==2)
    {
        fuelChange=-2;
    }
    else if(userChoice==3)
    {
        fuelChange=-1;
    }
    else
    {
        fuelChange=0;
        remainingFuel+=fuelChange;
        return remainingFuel;
    }
    fuelChange+=track[selectedtrack-1][5];
    remainingFuel+=fuelChange;
    if(fuelChange>=0)
    {
        fuelChange=-1;
        remainingFuel+=fuelChange;
    }

    return remainingFuel;
}

int updateEngine(int engineTemp,int userChoice,int track[][6],int selectedTrack)
{
    int temp;
    if(userChoice==1)
    {
        temp=7;
    }
    else if(userChoice==2)
    {
        temp=-3;
    }
    else if(userChoice==3)
    {
        temp=-6;
    }
    else
    {
        temp=-20;
    }

    engineTemp+=temp;
    engineTemp+=track[selectedTrack-1][1];

    if(engineTemp<75)
    {
        engineTemp=75;
    }

    return engineTemp;
}

void updateTyre(int tyreWear[],int userChoice,int tyreType,int track[][6],int selectedTrack)
{
    int wear;

    switch(tyreType)
    {
        case 1:
        {
            if(userChoice==1)
            {
                wear=-6;
            }
            else if(userChoice==2)
            {
                wear=-4;

            }
            else if(userChoice==3)
            {
                wear=-2;
            }   
            else
            {
                wear=0;
                for(int i=0;i<4;i++)
                {
                    tyreWear[i]=100;
                }
                return;
            }
            for(int i=0;i<4;i++)
            {
                tyreWear[i]+=wear;
            }
        break;
        }

        case 2:
        {
            if(userChoice==1)
            {
                wear=-4;
            }
            else if(userChoice==2)
            {
                wear=-3;
            }
            else if(userChoice==3)
            {
                wear=-2;
            }   
            else
            {
                wear=0;
                for(int i=0;i<4;i++)
                {
                    tyreWear[i]=100;
                }
                return;
            }
            for(int i=0;i<4;i++)
            {
                tyreWear[i]+=wear;
            }
        break;
        }

        case 3:
        {
            if(userChoice==1)
            {
                wear=-3;
            }
            else if(userChoice==2)
            {
                wear=-2;
            }
            else if(userChoice==3)
            {
                wear=-1;
            }   
            else
            {
                wear=0;
                for(int i=0;i<4;i++)
                {
                    tyreWear[i]=100;
                }
                return;
            }
            for(int i=0;i<4;i++)
            {
                switch(selectedTrack)
                {
                    case 1:
                    {
                        if(i==0 || i==1)
                        {
                            tyreWear[i]+=-1;
                        }
                        break;
                    }  
                    
                    case 2:
                    {
                        if(i==0 || i==1)
                        {
                            tyreWear[i]+=-1;
                        }
                    }
                }
            }
        break;
        }
}
    for(int i=0;i<4;i++)
    {
        *(tyreWear+i)+=track[selectedTrack-1][0];
    }
}

void SimulateLap(int track[][6],int selectedTrack,int userChoice,int tyreType,int &currentPosition,int &remainingFuel,int tyreWear[],int &engineTemp,int safetyCarStatus,int rainStatus)
{
    int t=selectedTrack-1;

    engineTemp=updateEngine(engineTemp,userChoice,track,selectedTrack);
    currentPosition=updatePosition(currentPosition,userChoice,tyreType,safetyCarStatus,rainStatus,track,selectedTrack);
    remainingFuel=updateFuel(remainingFuel,userChoice,track,selectedTrack);
    updateTyre(tyreWear,userChoice,tyreType,track,selectedTrack);
}

bool isCrashed(int engineTemp, int tyreWear[], int remainingFuel)
{
    if(engineTemp>130 || remainingFuel<=0)
    {
        return true;
    }

    for(int i=0;i<4;i++)
    { 
        if(tyreWear[i]<=0)
        return true;
    }
    return false;
}

int getValidChoice()
{
    int choice;

    do
    {
        cin.clear();
        cin.ignore(1000, '\n');
        cout<<"===================INVALID CHOICE===================";
        cout<<"\nEnter Your New Choice (1,2,3,4): ";
        cin>>choice;  
    } 
    while (choice>4 || choice<1);
    return choice;
}

int getValidTyreSelection()
{
    int choice;

    do
    {
        cin.clear();
        cin.ignore(1000, '\n'); 
        cout<<"===================INVALID CHOICE===================";
        cout<<"\nEnter Your New Choice (1,2,3): ";
        cin>>choice;
    }
    while (choice>3 || choice<1);
    return choice;
}

void printBoxes(int filled, int level)
{
    if (filled > 10) { filled = 10; }
    if (filled < 0)  { filled = 0; }
 
    if (level == 2)      { cout << RED; }
    else if (level == 1) { cout << YEL; }
    else if (level == 3) { cout << BLU; }
    else                 { cout << GRN; }
 
    for (int i = 1; i <= filled; i++)
    {
        cout << "█";
    }
    cout << GRY;
    for (int i = filled + 1; i <= 10; i++)
    {
        cout << "░";
    }
    cout << RST;
}
 
int goodLevel(int value, int warnBelow, int dangerBelow)
{
    if (value < dangerBelow) { return 2; }
    if (value < warnBelow)   { return 1; }
    return 0;
}
 
int engineLevel(int engineTemp)
{
    if (engineTemp >= 118) { return 2; }
    if (engineTemp >= 100) { return 1; }
    return 0;
}
 
void printPositionChange(int currentPosition, int oldPosition)
{
    if (oldPosition > currentPosition)
    {
        cout << GRN << "(▲" << oldPosition - currentPosition << ")" << RST;
    }
    else if (oldPosition < currentPosition)
    {
        cout << RED << "(▼" << currentPosition - oldPosition << ")" << RST;
    }
    else
    {
        cout << GRY << "(=)" << RST;
    }
}
 
void printWarnings(int tyreWear, int engineTemp, int remainingFuel, int lapsToGo)
{
    if (engineTemp >= 118 || tyreWear <= 20 || remainingFuel < lapsToGo)
    {
        cout << RED << " ";
        if (engineTemp >= 118)
        {
            cout << "!! ENGINE OVERHEATING !!  ";
        }
        if (tyreWear <= 20)
        {
            cout << "!! TYRES CRITICAL !!  ";
        }
        if (remainingFuel < lapsToGo)
        {
            cout << "!! FUEL CRITICAL !!";
        }
        cout << RST << "\n";
    }
}
 
void printRadio(int currentPosition, int oldPosition, int engineTemp)
{
    if (engineTemp >= 118)
    {
        cout << WHT << " ENGINEER: \"Felipe, baby, stay cool.\"" << RST << "\n";
        cout << GRY << "                     - Rob Smedley, Malaysia 2009" << RST << "\n";
    }
    else if (currentPosition < oldPosition)
    {
        cout << WHT << " DRIVER: \"Not bad for a number two driver.\"" << RST << "\n";
        cout << GRY << "                     - Mark Webber, Britain 2010" << RST << "\n";
    }
    else
    {
        cout << GRY << " RADIO: (quiet lap...)" << RST << "\n";
    }
}
 
void printTyreStatus(int wear)
{
    if (wear <= 25)      cout << RED << BOLD;
    else if (wear <= 50) cout << YEL << BOLD;
    else                 cout << GRN << BOLD;

    if (wear < 100) cout << " ";
    if (wear < 10)  cout << " ";
    cout << wear << "%" << RST;
}

void printSpaces(int count)
{
    for (int i = 0; i < count; i++) cout << " ";
}

int numLen(int n)
{
    if (n < 0) return 1 + numLen(-n);
    if (n >= 100) return 3;
    if (n >= 10)  return 2;
    return 1;
}

void printTelemetry(int lap, int currentPosition, int oldPosition,
                    const int tyreWear[], int engineTemp, int remainingFuel)
{
    int minTyre = tyreWear[0];
    for (int i = 1; i < 4; i++)
    {
        if (tyreWear[i] < minTyre) minTyre = tyreWear[i];
    }

    int lapsToGo    = TOTAL_LAPS - lap + 1;
    int tyreLaps    = minTyre / 3;
    int fuelLaps    = remainingFuel / 2;
    int racePercent = lap * 100 / TOTAL_LAPS;

    int diff = oldPosition - currentPosition;
    int diffLen = (diff == 0) ? 3 : (3 + numLen(diff < 0 ? -diff : diff));

    cout << GRY << "╔════════════════════════════════════════════════════════════╗" << RST << "\n";
    cout << GRY << "║ " << RST << RED << BOLD << "F1 LIVE" << RST << WHT << " TELEMETRY" << RST
         << GRY << "   │   " << RST << WHT << "LAP " << BOLD << lap << "/" << TOTAL_LAPS << RST << " [";
    printBoxes(racePercent / 10, 3);
    cout << "] " << CYN << racePercent << "%" << RST << "\n";
    cout << GRY << "╠═════════════════════════════════╦══════════════════════════╣" << RST << "\n";

    cout << GRY << "║ " << RST << WHT << "POS    : " << BOLD << YEL << "P" << currentPosition << RST << " ";
    printPositionChange(currentPosition, oldPosition);
    printSpaces(33 - (12 + numLen(currentPosition) + diffLen));
    cout << GRY << "║         " << RED << "___/\\___" << RST << GRY << "         ║" << RST << "\n";

    cout << GRY << "║ " << RST << WHT << "TYRES  " << RST << "[";
    printBoxes(minTyre / 10, goodLevel(minTyre, 50, 25));
    cout << "] " << WHT << minTyre << "%" << RST;
    printSpaces(33 - (22 + numLen(minTyre)));
    cout << GRY << "║ " << RST;
    printTyreStatus(tyreWear[0]);
    cout << GRY << " [█]==" << RED << "|  |" << GRY << "==[█] " << RST;
    printTyreStatus(tyreWear[1]);
    cout << GRY << " ║" << RST << "\n";

    cout << GRY << "║ " << RST << WHT << "ENGINE " << RST << "[";
    printBoxes(engineTemp / 13, engineLevel(engineTemp));
    cout << "] " << WHT << engineTemp << "°C" << RST;
    printSpaces(33 - (23 + numLen(engineTemp)));
    cout << GRY << "║         " << RED << "/ (O) \\" << RST << GRY << "          ║" << RST << "\n";

    cout << GRY << "║ " << RST << WHT << "FUEL   " << RST << "[";
    printBoxes(remainingFuel / 10, goodLevel(remainingFuel, 50, 25));
    cout << "] " << WHT << remainingFuel << "%" << RST;
    printSpaces(33 - (22 + numLen(remainingFuel)));
    cout << GRY << "║         " << RED << "| [F1] |" << RST << GRY << "         ║" << RST << "\n";

    cout << GRY << "║ " << RST << GRY << "FUEL ~" << RST;
    if (fuelLaps >= lapsToGo) cout << GRN; else cout << RED;
    cout << fuelLaps << "L" << RST << GRY << " | TYRE ~" << WHT << tyreLaps << "L" << RST;
    printSpaces(33 - (18 + numLen(fuelLaps) + numLen(tyreLaps)));
    cout << GRY << "║ " << RST;
    printTyreStatus(tyreWear[2]);
    cout << GRY << " [█]==" << RED << "|__|" << GRY << "==[█] " << RST;
    printTyreStatus(tyreWear[3]);
    cout << GRY << " ║" << RST << "\n";

    cout << GRY << "║ " << RST << GRY << "LAPS REMAINING : " << WHT << lapsToGo << RST;
    printSpaces(33 - (18 + numLen(lapsToGo)));
    cout << GRY << "║         " << WHT << "[======]" << RST << GRY << "         ║" << RST << "\n";

    cout << GRY << "╠═════════════════════════════════╩══════════════════════════╣" << RST << "\n";
    printWarnings(minTyre, engineTemp, remainingFuel, lapsToGo);
    printRadio(currentPosition, oldPosition, engineTemp);
    cout << GRY << "╚════════════════════════════════════════════════════════════╝" << RST << "\n";
}


void printSelectionUI(int tyreType)
{
    int pushWear = -6, balWear = -4, consWear = -2;
    if (tyreType == 2) { pushWear = -4; balWear = -3; consWear = -2; }
    else if (tyreType == 3) { pushWear = -3; balWear = -2; consWear = -1; }

    cout << RED << " [1] PUSH     " << RST << GRY << "engine +7   tyre " << pushWear << "  fuel -3  (high overtake chance)" << RST << "\n";
    cout << YEL << " [2] BALANCED " << RST << GRY << "engine -2   tyre " << balWear  << "  fuel -2  (hold position)" << RST << "\n";
    cout << GRN << " [3] CONSERVE " << RST << GRY << "engine -6   tyre " << consWear << "  fuel -1  (cools down, may lose pos)" << RST << "\n";
    cout << CYN << " [4] PIT STOP " << RST << GRY << "engine -10  tyre 100%  fuel  0  (lose 3 pos, change tyres)" << RST << "\n";
    cout << GRY << "------------------------------------------------------------" << RST << "\n";
    cout << WHT << " Your choice (1-4): " << RST;
}

void printTrackMenu()
{
    cout << GRY << "============================================================" << RST << "\n";
    cout << BOLD << "  SELECT GRAND PRIX CIRCUIT" << RST << "\n";
    cout << GRY << "============================================================" << RST << "\n";

    cout << GRN << "   [1] MONZA         " << RST << GRY << "Temple of Speed | Tyre: Low  | Engine: +2" << RST << "\n";
    cout << GRN << "                     .========---." << RST << GRY << "   Rain: Low | SC: Low" << RST << "\n";
    cout << GRN << "                    /___________/" << RST << "\n\n";

    cout << RED << "   [2] SILVERSTONE   " << RST << GRY << "Fast Corners    | Tyre: High | Engine: +0" << RST << "\n";
    cout << RED << "                      .--._.-." << RST << GRY << "       Rain: Med | SC: Med" << RST << "\n";
    cout << RED << "                     '---' '--'" << RST << "\n\n";

    cout << YEL << "   [3] INTERLAGOS    " << RST << GRY << "Technical/Hilly | Tyre: Med  | Engine: +1" << RST << "\n";
    cout << YEL << "                      .---." << RST << GRY << "          Rain: High| SC: Med" << RST << "\n";
    cout << YEL << "                     (  S  )" << RST << "\n";
    cout << YEL << "                      '---'" << RST << "\n\n";

    cout << MAG << "   [4] MONACO        " << RST << GRY << "Street Circuit  | Tyre: Low  | Engine: +3" << RST << "\n";
    cout << MAG << "                     _.-~-._" << RST << GRY << "         Rain: Low | SC: EXTREME" << RST << "\n";
    cout << MAG << "                    |_______|" << RST << "\n\n";

    cout << CYN << "   [5] SPA-FRANCOR.  " << RST << GRY << "Eau Rouge/Fast  | Tyre: High | Engine: +2" << RST << "\n";
    cout << CYN << "                     .-~~~-." << RST << GRY << "         Rain: EXTREME | SC: High" << RST << "\n";
    cout << CYN << "                    /_______\\" << RST << "\n";

    cout << GRY << "============================================================" << RST << "\n";
    cout << WHT << " Select Circuit (1-5): " << RST;
}


int main()
{
    srand(time(0));
    int tyreWear[]={100,100,100,100}, engineTemp=75, currentPosition= 6 + rand()%9, remainingFuel=120, userChoice,oldposition,tyreSelection;
    int safetyCarLaps=0, rainLaps=0;
    int tracks[5][6]{
    {1,2,10,15,50,-1},
    {-2,0,25,20,0,0},
    {-1,1,35,25,-50,0},
    {0,3,15,75,-350,+1},
    {-2,1,45,30,30,-1}
    };
    int selectedTrack;

    printTitle();
    cout<<"Press ENTER to start...";
    cin.get();
    cout<<CLEAR;

    printTrackMenu();
    cin>>selectedTrack;


    printTyreMenu();
    cin>>tyreSelection;
    if(tyreSelection<1 || tyreSelection>3)
    {
        tyreSelection=getValidTyreSelection();
    }
    

    printStartLights();
    wait((rand()%5001)+1999);
    cout<<CLEAR;
    printLightsOut();
    wait(2500);
    cout<<CLEAR;
    oldposition=currentPosition;
    
    for(int lap =1;lap<=TOTAL_LAPS;lap++)
    {

        if(chance(tracks[selectedTrack-1][3]) && safetyCarLaps==0)
        {
            safetyCarLaps=3;
            printSafetyCar();
        }
        
        if(chance(tracks[selectedTrack-1][2]) && rainLaps==0)
        {
            rainLaps=1+rand()%6;
            printRain();
            rainLaps-=1;
        }
        printTelemetry(lap,currentPosition,oldposition,tyreWear,engineTemp,remainingFuel);

        printSelectionUI(tyreSelection);
        cin>>userChoice;

        if(userChoice<1 || userChoice>4)
        {
            userChoice=getValidChoice();
        }
        
        if(userChoice==1 && chance(350))
        {
            printPushRadio();
        }

        oldposition=currentPosition;

        if(userChoice==4 && chance(SLOW_PIT_CHANCE))
        {
            currentPosition+=2;
            printSlowPitStop();
            wait(4000);
            cout<<CLEAR;
        }
        else if(userChoice==4)
        {
            printPitStop();
            wait(2000);
            cout<<CLEAR;
        }

        SimulateLap(tracks,selectedTrack,userChoice,tyreSelection,currentPosition,remainingFuel,tyreWear,engineTemp,safetyCarLaps,rainLaps);

        if (isCrashed(engineTemp,tyreWear,remainingFuel))
        {
            printDNF(lap);
            break;
        }
        else if((currentPosition==1 || currentPosition==2 || currentPosition==3) && lap==TOTAL_LAPS)
        {
            podiumCelebration(currentPosition);
            break;
        }
        else if (currentPosition<=20 && currentPosition>=4 && lap==TOTAL_LAPS)
        {
            normalFinish(currentPosition);    
            break;
        }
        
        if (safetyCarLaps>0)
        {
            safetyCarLaps-=1;
        }
        if(rainLaps>0)
        {
            rainLaps-=1;
        }
    }
    return 0;
}