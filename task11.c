#include <stdio.h>
#include <windows.h>

int main(void) {
    // Âêëþ÷àåì êîäèðîâêó UTF-8 äëÿ êîððåêòíîãî âûâîäà è ââîäà êèðèëëèöû â êîíñîëè Windows
    SetConsoleOutputCP(65001);
    SetConsoleCP(65001);

    float a, b, c, max;

    // Ç÷èòóºìî òðè ä³éñí³ ÷èñëà òèïó float ç êîíñîë³
    printf("Ââåä³òü òðè ÷èñëà òèïó float: ");
    if (scanf("%f %f %f", &a, &b, &c) != 3) {
        printf("Ïîìèëêà ââîäó äàíèõ!\n");
        return 1;
    }

    // Ïðèïóñêàºìî, ùî ïåðøå ÷èñëî íàéá³ëüøå
    max = a;

    // Ïîð³âíþºìî ïîòî÷íèé ìàêñèìóì ³ç äðóãèì ÷èñëîì
    if (b > max) {
        max = b;
    }

    // Ïîð³âíþºìî ïîòî÷íèé ìàêñèìóì ³ç òðåò³ì ÷èñëîì
    if (c > max) {
        max = c;
    }

    // Âèâîäèìî íàéá³ëüøå çíà÷åííÿ
    printf("Íàéá³ëüøå çíà÷åííÿ: %.2f\n", max);

    return 0;
}
