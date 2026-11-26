
/* João Vitor de Sousa Brito    | RA: 2840482621019
Pedro Henrique Cortez Lopes  | RA: 2840482621010
Cauã Alberto de Araújo       | RA: 2840482621036
Kermerson da Silva Cruz Dias | RA: 2840482621009
João Pedro Moreira da Silva  | RA: 2840482621029 */

#include <iostream>
#include <string>
using namespace std;

string decimalBinario(long long decimal){
    int resto;
    string binario = "";

    if (decimal == 0){
        binario = "0";
    }while (decimal > 0){
        resto = decimal % 2;
        binario = to_string(resto) + binario;
        decimal = decimal / 2;
    }

return binario;
}

string decimalQuaternario(long long decimal){
    int resto;
    string quaternario = "";

    if (decimal == 0){
        quaternario = "0";
    }while (decimal > 0){
        resto = decimal % 4;
        quaternario = to_string(resto) + quaternario;
        decimal = decimal / 4;
    }

return quaternario;
}

string decimalOctal(long long decimal){
    int resto;
    string octal = "";

    if (decimal == 0){
        octal = "0";
    }while (decimal > 0){
        resto = decimal % 8;
        octal = to_string(resto) + octal;
        decimal = decimal / 8;
    }

return octal;
}

string decimalHexadecimal(long long decimal){
    int resto;
    string hexadecimal = "";
    string letras = "0123456789ABCDEF";

    if (decimal == 0){
        hexadecimal = "0";
    }while (decimal > 0){
        resto = decimal % 16;
        hexadecimal = letras[resto] + hexadecimal;
        decimal = decimal / 16;
    }

return hexadecimal;
}

long long TextoParaNumero(string numero){
    long long decimal = 0;

    for (int i = 0; i < numero.length(); i++){

        if (numero[i] < '0' || numero[i] > '9'){
            return -1;
        }

        decimal = decimal * 10 + (numero[i] - '0');
    }

return decimal;
}

long long ConverterHexadecimalParaDecimal(string hexadecimal){
    long long decimal = 0;
    long long multiplicador = 1;
    int resto;

    for (int i = hexadecimal.length() - 1; i >= 0; i--){

        if (hexadecimal[i] >= '0' && hexadecimal[i] <= '9'){
            resto = hexadecimal[i] - '0';
        }else if (hexadecimal[i] >= 'A' && hexadecimal[i] <= 'F'){
            resto = hexadecimal[i] - 'A' + 10;
        }else if (hexadecimal[i] >= 'a' && hexadecimal[i] <= 'f'){
            resto = hexadecimal[i] - 'a' + 10;
        }else{
        return -1;
        }

        decimal = decimal + resto * multiplicador;
        multiplicador = multiplicador * 16;
    }

return decimal;
}

long long ConverterOctalParaDecimal(string octal){
    long long decimal = 0;
    long long multiplicador = 1;
    int resto;

    for (int i = octal.length() - 1; i >= 0; i--){

        if (octal[i] < '0' || octal[i] > '7'){
            return -1;
        }

        resto = octal[i] - '0';
        decimal = decimal + resto * multiplicador;
        multiplicador = multiplicador * 8;
    }

return decimal;
}

long long ConverterBinarioParaDecimal(string binario){
    long long decimal = 0;
    long long multiplicador = 1;
    int resto;

    for (int i = binario.length() - 1; i >= 0; i--){

        if (binario[i] != '0' && binario[i] != '1'){
            return -1;
        }

        resto = binario[i] - '0';
        decimal = decimal + resto * multiplicador;
        multiplicador = multiplicador * 2;
    }

return decimal;
}

bool NumeroValido(string numero) {
    if (numero == "") {
        return false;
    }

    for (int i = 0; i < numero.length(); i++) {
        if (numero[i] < '0' || numero[i] > '3') {
            return false;
        }
    }

return true;
}

string RetirarZeros(string numero) {
    while (numero.length() > 1 && numero[0] == '0') {
        numero.erase(0, 1);
    }

return numero;
}

string ConverterParaDecimal(string numero) {
    string decimal = "0";

    for (int i = 0; i < numero.length(); i++) {
        int valor = numero[i] - '0';
        int vaiUm = valor;

        for (int j = decimal.length() - 1; j >= 0; j--) {
            int conta = (decimal[j] - '0') * 4 + vaiUm;

            decimal[j] = (conta % 10) + '0';
            vaiUm = conta / 10;
        }while (vaiUm > 0) {
            decimal = char((vaiUm % 10) + '0') + decimal;
            vaiUm = vaiUm / 10;
        }
    }

return RetirarZeros(decimal);
}

int main(){
    int origem, destino, continuar;
    string numero;
    long long decimal;

    do{

        cout << "\n----------------------------------------" << endl;
        cout << "         Conversor de bases" << endl;
        cout << "----------------------------------------" << endl;

        cout << "\nEscolha a base do numero que deseja converter:" << endl;
        cout << "1 - Binario" << endl;
        cout << "2 - Decimal" << endl;
        cout << "3 - Hexadecimal" << endl;
        cout << "4 - Octal" << endl;
        cout << "5 - Quaternario" << endl;

        cout << "\nDigite sua opcao: ";
        cin >> origem;

        while (origem < 1 || origem > 5){
            cout << "\nOpcao invalida! Escolha novamente: ";
            cin >> origem;
        }

        cout << "\n----------------------------------------" << endl;
        cout << "         Base para conversao" << endl;
        cout << "----------------------------------------" << endl;

        cout << "\nEscolha para qual base deseja converter:" << endl;
        cout << "1 - Binario" << endl;
        cout << "2 - Decimal" << endl;
        cout << "3 - Hexadecimal" << endl;
        cout << "4 - Octal" << endl;
        cout << "5 - Quaternario" << endl;
        cout << "\nDigite sua opcao: ";
        cin >> destino;

        while (destino < 1 || destino > 5){
            cout << "\nOpcao inválida! Escolha novamente: ";
            cin >> destino;
        }

        cout << "\nDigite o numero que deseja converter: ";
        cin >> numero;

        decimal = -1;

        if (origem == 1){
            decimal = ConverterBinarioParaDecimal(numero);
        }else if (origem == 2){
            decimal = TextoParaNumero(numero);
        }else if (origem == 3){
            decimal = ConverterHexadecimalParaDecimal(numero);
        }else if (origem == 4){
            decimal = ConverterOctalParaDecimal(numero);
        }else if (origem == 5){

        if (NumeroValido(numero)){
                string resultado = ConverterParaDecimal(numero);
                decimal = TextoParaNumero(resultado);
            }
        }

        if (decimal < 0){
            cout << "\nNumero invalido para a base escolhida!" << endl;
        }else{
            cout << "\n----------------------------------------" << endl;
            cout << "            Resultado" << endl;
            cout << "----------------------------------------" << endl;

        if (destino == 1){
                cout << "\nResultado Binario: " << decimalBinario(decimal) << endl;
            }else if (destino == 2){
                cout << "\nResultado Decimal: " << decimal << endl;
            }else if (destino == 3){
                cout << "\nResultado Hexadecimal: " << decimalHexadecimal(decimal) << endl;
            } else if (destino == 4){
                cout << "\nResultado Octal: " << decimalOctal(decimal) << endl;
            } else if (destino == 5){
                cout << "\nResultado Quaternario: " << decimalQuaternario(decimal) << endl;
            }
        }

        cout << "\n----------------------------------------" << endl;
        cout << "\nDeseja realizar outra conversao?" << endl;
        cout << "1 - Sim" << endl;
        cout << "2 - Sair" << endl;
        cout << "Escolha: ";
        cin >> continuar;

        while (continuar != 1 && continuar != 2){
            cout << "Opcao invalida! Escolha 1 ou 2: ";
            cin >> continuar;
        }

    }while (continuar == 1);

    cout << "\nCalculo encerrado." << endl;

return 0;
}
