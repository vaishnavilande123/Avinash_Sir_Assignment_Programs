let n = 5;

let arr = Array.from({ length: n }, () => new Array(n).fill(0));
    
for(let i = 0; i < n; i++){

    for(let j = 0; j < n-1-i; j++){
        process.stdout.write(" ");
    }

    for(let j = 0; j <= i; j++){
        if(j === 0 || j === i){
            arr[i][j] = 1;
        }
        else{
            arr[i][j] = arr[i-1][j-1] + arr[i-1][j];
        }
        process.stdout.write(arr[i][j] + " ");
    }
    console.log();
}