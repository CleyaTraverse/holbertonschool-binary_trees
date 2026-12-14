                                            AI-Assisted Code Reviewer (printf)


Introduction

Dans le cadre de ma première année en développement informatique à Holberton, j'ai créé ma version de la fonction printf. Dans ce rapport, je vais analyser les performances d'un LLM en revue de code de façon critique.

Focus Area

Focus choisi : Error Handling & Edge Cases (focus 5). J'ai approfondi la gestion d'erreurs et des cas particuliers, de NULL, des spécificateurs invalides, des conditions aux limites (boundary conditions) et du comportement indéfini. Cet angle est pertinent, car _printf traite NULL, les spécificateurs invalides, a des boundary conditions (le nullbyte comme point d'arrêt lorsque la chaîne est parcourue, par exemple) et peut occasionner des UB.

AI Prompt

J'ai donné ce prompt à Gemini, en mode auto (gratuit) :

"Bonjour, je suis une étudiante en dev, IA augmented, je suis en première année, on a dû refaire notre version de printf dans le cadre d'un projet. Nous étudions actuellement le C pour notre premier trimestre. Je veux qu'avec le code joint ci dessous, tu me fasses une analyse, un feedback, sur la structure du code et sa lisibilité, la validité de sa logique, la sécurité de sa mémoire et les soucis du bas niveau, ses cas limites/particuliers et comportements indéfinis, son efficacité et ses décisions architecturales. Je veux que tu traites tous ces sujets, et approfondisses particulièrement, de façon technique, le sujet de la gestion d'erreurs et des cas particuliers, la gestion de NULL, des spécificateurs invalides, des conditions des limites, et le comportement indéfini. Le reste de l'analyse sera à un niveau plus léger. Ne réécris pas le code, ne le répare pas, et ne l'optimise pas. Pour chaque nouvelle information, dis moi d'où elle vient, si tu en es certaine. Donne moi également le nom du fichier d'où elle vient et sa ligne."

Summary of AI Feedback

Gemini a organisé sa réponse par axes, en citant pour chaque remarque le fichier, la ligne et un niveau de certitude. Il a analysé le parcours du format, les cas NULL, le % final, les spécificateurs inconnus et le retour de write, sans proposer de code corrigé.

Critical Evaluation

La réponse respecte l'interdiction de réécrire, d'optimiser ou de corriger le code. Une partie du retour est correcte et utile : les cas du format vide, de format == NULL et de %s avec NULL, ainsi que l'appel à va_end avant le retour -1. D'autres remarques sont exactes mais superficielles : les risques liés à une chaîne sans '\0', à un mauvais type avec va_arg ou à des arguments manquants sont vrais selon la norme, mais la revue ne précise pas qu'ils valent aussi pour le vrai printf et ne sont pas des défauts propres à ce code.

Deux points sont à nuancer : le premier est partiellement trompeur, le second correct mais incomplet. Sur le % final, la revue oppose la gestion choisie au comportement de certains printf standards, sans dire lesquels, sans source et avec certitude, sans préciser que notre code écrit les caractères précédents avant de renvoyer -1. Cette comparaison est trop vague. Sur l'échec de write, elle voit que -1 est additionné au compteur, mais pas que print_string renvoie la longueur de la chaîne sans prendre en compte le résultat de write : la valeur renvoyée peut être positive alors que rien n'a été écrit.

Presque toutes les affirmations sont marquées « certaine », sans nuance, ce qui peut mener à l'erreur. Aucun conseil dangereux ou techniquement invalide n'a été relevé. Les numéros de ligne cités et le comportement du printf standard n'ont pas été vérifiés.

Reflection on AI as a Reviewer

Gemini est rapide, structurée et cite ses sources, mais elle ne distingue pas les défauts du code des fautes de l'appelant, affiche la même certitude partout et compare à des printf qu'elle ne nomme pas. 

Conclusion

J'utiliserais une IA pour une première vérification, mais  pas comme décider: chaque affirmation sur un comportement doit être vérifiée par un test ou la norme correspondante.

