# Méthode itérative de Jacobi

Petit projet pédagogique qui résout un système linéaire
\(AX=b\) par la méthode itérative de Jacobi. Une version en C est fournie,
ainsi qu’un script MATLAB (`jacobi.m`).

## Principe

On écrit la matrice \(A\) comme la somme de sa diagonale \(D\) et de sa
partie hors diagonale \(R\) :

$$
A = D + R.
$$

À partir d’une approximation initiale \(x^{(0)}\), la méthode calcule chaque
nouvelle approximation en utilisant uniquement les valeurs de l’itération
précédente :

$$
\boxed{
 x^{(k+1)} = D^{-1}\bigl(b - R x^{(k)}\bigr)
}
$$

Composante par composante, la mise à jour est :

$$
x_i^{(k+1)} = \frac{1}{a_{ii}}
\left(b_i - \sum_{\substack{j=1 \\ j\ne i}}^{n} a_{ij}x_j^{(k)}\right),
\qquad i=1,\ldots,n.
$$

Le programme C suit également la forme affine \(x^{(k+1)}=Sx^{(k)}+w\), avec
\(S=-D^{-1}R\) et \(w=D^{-1}b\). Il s’arrête lorsque la différence maximale
entre deux approximations successives est inférieure ou égale à la tolérance
choisie :

$$
\left\|x^{(k+1)}-x^{(k)}\right\|_{\infty}
= \max_{1\le i\le n}\left|x_i^{(k+1)}-x_i^{(k)}\right|
\le \varepsilon.
$$

## Compilation et lancement

### Avec GCC (Linux, macOS ou MinGW)

```sh
gcc jacobi.c -o jacobi -lm
./jacobi
```

Sous Windows, lancez `jacobi.exe` après compilation :

```powershell
gcc jacobi.c -o jacobi.exe -lm
.\jacobi.exe
```


## Données à saisir pour le programme C

Entrez les valeurs dans l’ordre des invites :

1. La dimension \(n\) du système (au maximum `20`).
2. Les coefficients de \(A\), ligne par ligne.
3. Les composantes du vecteur \(b\).
4. Les composantes de l’approximation initiale \(x^{(0)}\).
5. La tolérance \(\varepsilon\), strictement positive.

Les éléments diagonaux \(a_{ii}\) doivent être non nuls. La convergence dépend
du système et de l’approximation initiale ; une condition suffisante classique
est que \(A\) soit strictement à diagonale dominante par lignes :

$$
|a_{ii}| > \sum_{j\ne i}|a_{ij}|
\qquad\text{pour chaque }i.
$$

## Licence

Ce projet est distribué sous licence MIT. Voir le fichier [LICENSE](LICENSE).


