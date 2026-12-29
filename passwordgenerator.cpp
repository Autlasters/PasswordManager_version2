#include"passwordgenerator.h"
#include<QString>
#include<vector>
#include<random>

QString PasswordGenerator::generateRandomPassword(){
    QString m_generatedPassword;
    m_generatedPassword.clear();

    for(int i = 0; i < 16; ++i){
        std::uniform_int_distribution<int> UID(0, 3);
        int n = UID(DRE);
        switch (n) {
        case 0: {
            std::uniform_int_distribution<int> LUID(0, 9);
            m_generatedPassword.append(QChar('0' + LUID(DRE)));
            break;
        }
        case 1: {
            std::uniform_int_distribution<int> LUID(0, letters.size() - 1);
            m_generatedPassword.append(letters[LUID(DRE)]);
            break;
        }
        case 2: {
            std::uniform_int_distribution<int> LUID(0, letters.size() - 1);
            m_generatedPassword.append(QChar(toupper(letters[LUID(DRE)])));
            break;
        }
        case 3: {
            std::uniform_int_distribution<int> LUID(0, specialSigns.size() - 1);
            m_generatedPassword.append(specialSigns[LUID(DRE)]);
            break;
        }
        default:
            break;
        }
    }
    return m_generatedPassword;
}

