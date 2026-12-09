# Tlačítko přepíná svit led diody

## Účel/Zadání/Funkce

* Tlačítko reaguje na hranu.
* Když tlačítko zmáčknu přepne se svit ledky. (stylem on/off)(není potřeba mít daughter board)


## Schéma zapojení

![schéma zapojení](./docs/schema.png)

## Popis funkce

1. Začátek: Začne počítat čas a nastaví LED jako výstup a tlačítko jako vstup.
2. Kontrola: Tlačítko hlídá jednou za 10 ms.(dostatečná obnovovací frekvence)
3. Přepnutí LED: při novém zmáčknutí přehodí stav LED.
4. Paměť stavu: uloží si stav tlačítka, aby LED přepnula jen jednou na jeden stisk.


## ToDo

* Do budoucna se určitě budou přidat další funkce.

## Zhodnocení
Na tomto projektu jsem se naučil základní princip programování stm8. Nyní už chápu kde, proč a jak se proměnně/led piny /led pordy definují

Svou práci bych ohodnotil výborně, protože jsem pracoval na kódu prcovalsamostatně, nicméně problémy s Githubem jsem řešil za pomocí YouTube tutoriálů a podrobnou konzultací s chat GPT.

