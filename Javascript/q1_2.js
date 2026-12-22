function octalNumber(n){
  let octal = 0;
  let step = 1;

  while(n>0){
    let digit = n % 8;
    n = Math.floor(n / 8);

    octal = digit * step + octal;
    step = step * 10; 
  }
  return octal;
}

let num = 22;
console.log("Octal Number: ", octalNumber(num));