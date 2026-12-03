<!DOCTYPE html>
<html>
<head>
    <title>Bootstrap Student Portal</title>

    <meta name="viewport" content="width=device-width, initial-scale=1">

    <link href="https://cdn.jsdelivr.net/npm/bootstrap@5.3.3/dist/css/bootstrap.min.css"
          rel="stylesheet">
</head>
<body>

<nav class="navbar navbar-expand-lg navbar-dark bg-primary">
    <div class="container">
        <a class="navbar-brand" href="#">Student Portal</a>

        <button class="navbar-toggler" type="button"
                data-bs-toggle="collapse"
                data-bs-target="#menu">
            <span class="navbar-toggler-icon"></span>
        </button>

        <div class="collapse navbar-collapse" id="menu">
            <ul class="navbar-nav ms-auto">
                <li class="nav-item">
                    <a class="nav-link" href="#">Home</a>
                </li>
                <li class="nav-item">
                    <a class="nav-link" href="#">Courses</a>
                </li>
                <li class="nav-item">
                    <a class="nav-link" href="#">Contact</a>
                </li>
            </ul>
        </div>
    </div>
</nav>

<div class="container mt-4">

    <h1 class="text-center">Welcome Students</h1>

    <div class="row mt-4">

        <div class="col-md-6">
            <div class="card p-3">
                <h3>My Courses</h3>
                <p>Computer Science</p>
                <p>Web Technologies</p>
                <button class="btn btn-primary">View Courses</button>
            </div>
        </div>

        <div class="col-md-6">
            <div class="card p-3">
                <h3>Student Login</h3>

                <form>
                    <input type="email" class="form-control mb-3"
                           placeholder="Email">

                    <input type="password" class="form-control mb-3"
                           placeholder="Password">

                    <button class="btn btn-success" type="submit">
                        Login
                    </button>
                </form>
            </div>
        </div>

    </div>

</div>

<script src="https://cdn.jsdelivr.net/npm/bootstrap@5.3.3/dist/js/bootstrap.bundle.min.js"></script>

</body>
</html>

