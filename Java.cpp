function checkNumber() {
    var num = document.getElementById("number").value;
    var result = document.getElementById("result");

    if (num === "") {
        result.innerHTML = "Please enter a number";
        result.style.color = "red";
    }
    else if (num % 2 === 0) {
        result.innerHTML = "The number is Even";
        result.style.color = "green";
    }
    else {
        result.innerHTML = "The number is Odd";
        result.style.color = "blue";
    }
}

