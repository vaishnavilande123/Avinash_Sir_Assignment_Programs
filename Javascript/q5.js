function find_gcd(num1, num2){
  let gcd;
  let dividend = num1 > num2 ? num1 : num2;
  let divisor = num1 < num2 ? num1 : num2;

  let remainder = -1;

  while(remainder !== 0){
    remainder = dividend % divisor;

    if(remainder === 0){
      gcd = divisor; 
    }

    dividend = divisor;
    divisor = remainder;
  }

  return gcd;
}

function find_lcm(num1, num2){
  let gcd = find_gcd(num1, num2);
  let lcm = (num1 * num2) / gcd;
  return lcm;
}

function find_lcm_gcd(num1, num2){
  let gcd, lcm;

  if(num1 === 0 && num2 === 0){
    console.log("GCD and LCM are undefined");
    return;
  }

  if(num1 === 0 || num2 === 0){
    gcd = num1 === 0 ? num2 : num1;
    console.log(`GCD = ${gcd}, LCM = 0`);
    return;
  } 

  gcd = find_gcd(num1, num2);
  lcm = find_lcm(num1, num2);
 
  console.log("GCD: ", gcd);
  console.log("LCM: ", lcm);
}

let num1 = 10, num2 = 18;
find_lcm_gcd(num1, num2);

