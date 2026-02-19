const express=require("express");
const app=express();
const port=80;
app.use('/static',express.static('static'))
app.get("/",(req,res)=>{
    res.status(200).send("This is my homepage first app Shubham")
})
app.get("/about",(req,res)=>{
    res.send("This is my about first app Shubham")
})
app.post("/about",(req,res)=>{
    res.send("This is post my about first app Shubham")
})
app.get("/this",(req,res)=>{
    res.status(404)._writesend("This is my about first app Shubham")
})
app.listen(port,()=>{
    console.log(`The aapplication started successfulllly on port ${port}`);
})