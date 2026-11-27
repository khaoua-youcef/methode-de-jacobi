# Méthode itérative de Jacobi

## Description

Ce programme en C implémente la méthode itérative de Jacobi pour approcher la solution d’un système d’équations linéaires de la forme \(AX=b\). Il demande la taille du système, les coefficients de la matrice \(A\), le vecteur \(b\), une approximation initiale \(X^{(0)}\) et la précision \(\varepsilon\). Il affiche ensuite le vecteur obtenu lorsque l’écart entre deux approximations successives devient inférieur ou égal à cette précision.

## Fonctionnement général

Le programme est interactif et peut traiter différents systèmes. À son lancement, il demande successivement :

1. La taille du système (nombre d’inconnues).
2. Les coefficients de la matrice \(A\), saisis ligne par ligne.
3. Les composantes du vecteur \(b\).
4. Une approximation initiale \(X^{(0)}\).
5. La précision souhaitée \(\varepsilon\).

Le programme applique ensuite les itérations de Jacobi et affiche le vecteur solution approché lorsque le critère de précision est atteint.

## Formules de la méthode

On sépare \(A\) en sa diagonale \(D\) et le reste \(R=A-D\). À chaque itération, on calcule :

\[
X^{(k+1)} = D^{-1}\bigl(b - R X^{(k)}\bigr).
\]

Composante par composante, cela donne :

\[
x_i^{(k+1)} = \frac{1}{a_{ii}}\left(b_i - \sum_{j\ne i} a_{ij}x_j^{(k)}\right).
\]

Le programme utilise la matrice d’itération \(S=-D^{-1}R\) et le vecteur \(W=D^{-1}b\), donc calcule \(X^{(k+1)}=SX^{(k)}+W\). Il arrête les itérations lorsque \(\|X^{(k+1)}-X^{(k)}\|_{\infty}\leq\varepsilon\), où la norme infinie est le plus grand écart absolu entre les composantes.

## Compilation et exécution

Avec GCC :

```sh
gcc -o jacobi jacobi.c -lm
./jacobi
```

Sous Windows avec MinGW, lancez le programme compilé ainsi :

```powershell
gcc -o jacobi.exe jacobi.c -lm
./jacobi.exe
```

Saisissez les valeurs demandées dans l’ordre des invites. La taille doit être au plus `20`, conformément à la capacité des tableaux déclarés dans le programme. La matrice doit avoir des coefficients diagonaux non nuls. Pour que la méthode converge, une condition suffisante courante est que la matrice soit strictement à diagonale dominante.
