<!DOCTYPE html>
<html>
<head>
    <title>My Favourite Products</title>

    <style>
        * {
            box-sizing: border-box;
        }

        body {
            font-family: Arial;
            background-color: lightblue;
            text-align: center;
            margin: 20px;
        }

        h1 {
            color: darkblue;
        }

        .container {
            display: flex;
            justify-content: center;
            gap: 20px;
            flex-wrap: wrap;
        }

        .product {
            background-color: white;
            width: 250px;
            height: 280px;
            padding: 20px;
            margin: 10px;
            border: 2px solid navy;
            border-radius: 10px;
        }

        .product img {
            width: 100px;
            height: 100px;
        }

        button {
            background-color: darkblue;
            color: white;
            padding: 10px;
            border: none;
            border-radius: 5px;
        }
    </style>
</head>

<body>

    <h1>My Favourite Products</h1>

    <div class="container">

        <div class="product">
            <img src="c:\Users\c2c\OneDrive\Pictures\90188AP06_1.webp">
            <h3>Smart Watch</h3>
            <p>Price: ₹1500</p>
            <button>Buy Now</button>
        </div>

        <div class="product">
            <img src="c:\Users\c2c\OneDrive\Pictures\ad22b92Nike-FD2596-201_1.avif">
            <h3>Sports Shoes</h3>
            <p>Price: ₹2000</p>
            <button>Buy Now</button>
        </div>

        <div class="product">
            <img src="c:\Users\c2c\OneDrive\Pictures\511ZtxFQQnL._AC_UY1100_.jpg">
            <h3>School Bag</h3>
            <p>Price: ₹1000</p>
            <button>Buy Now</button>
        </div>

    </div>

</body>
</html>


