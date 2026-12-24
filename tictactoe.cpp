#include <iostream>
#include <ctime>
#include <cstdlib>

void drawBoard(char *spaces);
void jalanPemain(char *spaces, char pemain);
void jalanKomputer(char *spaces, char komputer);
bool checkMenang(char *spaces, char pemain, char komputer);
bool checkSeri(char *spaces);

int main()
{

    char spaces [9] = {' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' '};
    char pemain ='X';
    char komputer = 'O';
    bool mulai = true;

    drawBoard(spaces);
    while (mulai){
        jalanPemain(spaces, pemain);
        drawBoard(spaces);
        if (checkMenang(spaces, pemain, komputer)){
            mulai = false;
            break;
        }
        else if(checkSeri(spaces)){
            mulai = false;
            break;
        }

        jalanKomputer(spaces, komputer);
        drawBoard(spaces);
        if (checkMenang(spaces, pemain, komputer)){
            mulai = false;
            break;
        }
        else if(checkSeri(spaces)){
            mulai = false;
            break;
        }

    }
    std::cout << "Terima kasih sudah bermain!\n";

    return 0;
}

void drawBoard(char *spaces){
    std::cout << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << "  " << spaces[0] << "  |  " << spaces[1] << "  |  " << spaces[2] << "  " << '\n';
    std::cout << "_____|_____|_____" << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << "  " << spaces[3] << "  |  " << spaces[4] << "  |  " << spaces[5] << "  " << '\n';
    std::cout << "_____|_____|_____" << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << "  " << spaces[6] << "  |  " << spaces[7] << "  |  " << spaces[8] << "  " << '\n';
    std::cout << "     |     |     " << '\n';
    std::cout << '\n';
}

void jalanPemain(char *spaces, char pemain){
    int angka;
    do
    {
        std::cout << "Masukkan angka dari (1-9): ";
        if(!(std::cin >> angka)){
            std::cin.clear();
            std::cin.ignore(1000, '\n');
            continue;
        }
        angka--;
        if(angka >= 0 && angka < 9 && spaces[angka] == ' '){
            spaces[angka] = pemain;
            break;
        }
    } while (true);
    

}

void jalanKomputer(char *spaces, char komputer){
    int number;
    srand(time(0));

    while(true){
        number = rand() % 9;
        if (spaces[number] == ' ')
        {
            spaces[number] = komputer;
            break; 
        }

    }
}

bool checkMenang(char *spaces, char pemain, char komputer){
    if((spaces[0] != ' ') && (spaces[0] == spaces[1]) && (spaces[1] == spaces[2])){
        spaces[0] == pemain ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if((spaces[3] != ' ') && (spaces[3] == spaces[4]) && (spaces[4] == spaces[5])){
        spaces[3] == pemain ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if((spaces[6] != ' ') && (spaces[6] == spaces[7]) && (spaces[7] == spaces[8])){
        spaces[6] == pemain ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if((spaces[0] != ' ') && (spaces[0] == spaces[3]) && (spaces[3] == spaces[6])){
        spaces[0] == pemain ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if((spaces[1] != ' ') && (spaces[1] == spaces[4]) && (spaces[4] == spaces[7])){
        spaces[1] == pemain ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if((spaces[2] != ' ') && (spaces[2] == spaces[5]) && (spaces[5] == spaces[8])){
        spaces[2] == pemain ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if((spaces[0] != ' ') && (spaces[0] == spaces[4]) && (spaces[4] == spaces[8])){
        spaces[0] == pemain ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else if((spaces[2] != ' ') && (spaces[2] == spaces[4]) && (spaces[4] == spaces[6])){
        spaces[2] == pemain ? std::cout << "YOU WIN!\n" : std::cout << "YOU LOSE!\n";
    }
    else{
        return false;
    }

    return true;
}

bool checkSeri(char *spaces){
    for(int i = 0; i < 9; i++){
        if(spaces[i] == ' ') return false;
    }
    std::cout << "SERI!\n";
    return true;
}