const express = require('express');
const cors = require('cors');

const app = express();

app.use(express.json());
// app.use(cors());

app.post('/login', (req, res) => {

    const { username, password } = req.body;

    if (username === "admin" && password === "1234") {

        res.json({ status: "success" });

    } else {

        res.json({ status: "fail" });
    }
});

app.listen(3000, () => {
    console.log("Server running on port 3000");
});