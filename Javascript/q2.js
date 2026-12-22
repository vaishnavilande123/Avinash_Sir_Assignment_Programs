function primeNumbers(n){

  for(let num = 2; num <= n; num++){

    if(isPrime(num)){
      console.log(" ",num);
    }
  }
}

function isPrime(num){

  for(let i = 2; i <= Math.sqrt(num); i++){
    if(num % i === 0){
      return false;
    }
  }
  return true;
}

let n = 20;
primeNumbers(n);


