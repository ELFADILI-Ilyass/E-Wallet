#include <iostream>
#include "EWallet.h"
#include "CarteBancaire.h"
#include "ComptePaypal.h"
#include "PortefeuilleCrypto.h"
using namespace std;

int main() {
    EWallet wallet;

    wallet.ajouter(new CarteBancaire("Ilyass", "12345678", 1111, 500));
    wallet.ajouter(new ComptePaypal("Ilyass", "ilyass@mail.com", 300));
    wallet.ajouter(new PortefeuilleCrypto("Ilyass", "0xABC", "key123", 200));

    wallet.afficher();
    wallet.payerTout(100);

    ComptePaypal* p = new ComptePaypal("Ilyass", "test@mail.com", 50);
    p->afficher();
    p->recharger(200);
    p->afficher();
    p->payer(120);
    p->afficher();
    delete p;

    PortefeuilleCrypto* c = new PortefeuilleCrypto("Ilyass", "0x999", "cleXYZ", 100);
    c->recharger(150);
    c->payer(80);
    delete c;

    return 0;
}