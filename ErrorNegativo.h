//
// Created by ESCINF on 12/03/2026.
//

#ifndef EJERCICIO_ERRORNEGATIVO_H
#define EJERCICIO_ERRORNEGATIVO_H
#include "ErrorMatematico.h"


class ErrorNegativo : public ErrorMatematico{
    public:
    ErrorNegativo(): ErrorMatematico("Valor negativo no permitido"){}
};


#endif //EJERCICIO_ERRORNEGATIVO_H