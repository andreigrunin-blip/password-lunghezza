#include <stdio.h>
#include <string.h>

int main() {
    char username[100];

    printf("Inserisci un nome utente (almeno 8 caratteri): ");
    fgets(username, sizeof(username), stdin);

    // Rimuove il carattere newline '\n' se presente
    username[strcspn(username, "\n")] = 0;

    while (strlen(username) < 8) {
        printf("Nome utente troppo corto. Riprova: ");
        fgets(username, sizeof(username), stdin);
        username[strcspn(username, "\n")] = 0;
    }

    printf("Nome utente accettato: %s\n", username);
    return 0;
}
