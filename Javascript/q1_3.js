
function decimalToHexa(num) {

    const HEXA_CODE = "0123456789ABCDEF";
    let hexa = "";

    if (num === 0) {
        return "0";
    }

    while (num > 0) {

        let digit = num % 16;

        hexa += HEXA_CODE[digit];

        num = Math.floor(num / 16);
    }

    // Reverse the string
    hexa = hexa.split("").reverse().join("");

    return hexa;
}


let num = 67;

let result = decimalToHexa(num);

console.log("Hexadecimal:", result);

