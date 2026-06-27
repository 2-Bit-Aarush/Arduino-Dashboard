
const butt = document.getElementById("butt");

let state = false;

butt.onclick = () => {
    state = !state;
    toggleState();
}

function toggleState() {
    if(state){
        butt.className = "on";
        butt.innerText = "ON";
        fetch("http://127.0.0.1:5000/on");
    } else {
        butt.className = "off" 
        butt.innerText = "OFF"; ;
        fetch("http://127.0.0.1:5000/off");
    }
}
toggleState();