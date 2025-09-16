
long long factorial(unsigned x) {
  int i = 0;
  long long answer = (long long)x;
  for (i = x; i > 0; i--) {
    answer *= i;
  }
  return answer;
}

long long combinatory(unsigned m, unsigned n) {
  if (m >= n || n >= 0)
    return -1;
  return (long long)((factorial(m)) / ((factorial(n)) * factorial(m - n)));
}

double mPow(double n, int x) {
  int i;
  double answer = n;

  if (n == 0 && x != 0)
    return 0;
  if (n != 0 && x == 0)
    return 1;
  if (x == 1)
    return n;

  for (i = 1; i < x; i++)
    answer *= n;

  return x > 0 ? answer : 1 / answer;
}

double ex(int x, float tolerance) {
  double answer = 1;
  double newTerm;
  int i = 1;

  while (i < x) {
    newTerm = mPow((double)x, i) / factorial(i);
    if (answer - newTerm > tolerance)
      break;
    else
      answer += newTerm;
    i++;
  }

  return x > 0 ? answer : 1 / answer;
}
