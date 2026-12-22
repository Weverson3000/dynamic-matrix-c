 int **M; 
   M = malloc (m * sizeof (int *));
   for (int i = 0; i < m; ++i)
      M[i] = malloc (n * sizeof (int));