//
// Created by ESCINF on 12/03/2026.
//

#ifndef EJERCICIO_ERRORMATEMATICO_H
#define EJERCICIO_ERRORMATEMATICO_H
#include <exception>
#include <string>


class ErrorMatematico : public exception {
    protected:
    string msg;
    public:
    ErrorMatematico(string m) {
        this->msg = m;
    }
    ErrorMatematico() {
        this->msg = "error matematico";
    }
    string mensaje() {
        return this->msg;
    }
};


#endif //EJERCICIO_ERRORMATEMATICO_H