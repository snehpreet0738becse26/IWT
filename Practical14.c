<!DOCTYPE html>
<html>
<head>
    <title>Food Menu</title>

    <style>
        body {
            font-family: Arial;
            background: #fff7ed;
            text-align: center;
        }

        .menu {
            display: flex;
            justify-content: center;
            align-items: stretch;
            flex-wrap: wrap;
            gap: 20px;
            padding: 20px;
        }

        .item {
            background: white;
            width: 220px;
            padding: 20px;
            border-radius: 12px;
            box-shadow: 0 2px 8px #ccc;
        }

        .item h2 {
            color: #c2410c;
        }

        button {
            background: #ea580c;
            color: white;
            padding: 10px;
            border: none;
        }
    </style>
</head>
<body>

<h1>Our Food Menu</h1>

<div class="menu">

    <div class="item">
        <h2>Pizza</h2>
        <p>Cheesy and delicious pizza.</p>
        <h3>₹199</h3>
        <button>Order Now</button>
    </div>

    <div class="item">
        <h2>Burger</h2>
        <p>Fresh and tasty burger.</p>
        <h3>₹99</h3>
        <button>Order Now</button>
    </div>

    
</div>

</body>
</html>

