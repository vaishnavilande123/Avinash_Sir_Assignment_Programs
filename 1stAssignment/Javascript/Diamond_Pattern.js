let n = 5;
  
for(let i = 0; i < n; i++){
  for(let j = 0; j< n-1-i; j++ ){
     process.stdout.write(" ");
  }
  for(let j = 0; j <= i; j++){
      process.stdout.write("*");
  }
  
  for(let j = 0; j < i; j++){
      process.stdout.write("*");
  }
  console.log("");
}

for(let i = 0; i < n-1; i++){
        
  for(let j = 0; j <= i; j++){
      process.stdout.write(" ");
  }
  for(let j = 0; j < n-1-i; j++){
      process.stdout.write("*");
  }
  for(let j = 0; j < n-2-i; j++){
      process.stdout.write("*");
  }
  console.log("");
}