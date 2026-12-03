<!DOCTYPE html>
<html>
<head>
    <title>CSS Animations</title>

    <style>
        body {
            font-family: Arial;
            text-align: center;
            background: #f5f3ff;
        }

        .card {
            background: white;
            padding: 30px;
            margin: 50px auto;
            width: 250px;
            transition: transform 0.5s;
        }

        .card:hover {
            transform: scale(1.1) rotate(2deg);
        }

        button {
            background: purple;
            color: white;
            padding: 12px 25px;
            border: none;
            transition: background 0.5s;
        }

        button:hover {
            background: orange;
        }

        .circle {
            width: 80px;
            height: 80px;
            background: blue;
            border-radius: 50%;
            margin: 30px auto;
            animation: move 2s infinite alternate;
        }

        @keyframes move {
            from {
                transform: translateX(-50px);
            }

            to {
                transform: translateX(50px);
            }
        }
    </style>
</head>
<body>

<h1>CSS Transform and Animation</h1>

<div class="card">
    <h2>Animated Card</h2>
    <p>Move your mouse over this card.</p>
    <button>Click Me</button>
</div>

<div class="circle"></div>

</body>
</html>


