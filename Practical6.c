<!DOCTYPE html>
<html>
<head>
    <title>Student Registration</title>
</head>
<body>

    <h1>Student Registration Form</h1>

    <form>

        Name:
        <input type="text" placeholder="Enter your name">
        <br><br>

        Email:
        <input type="email" placeholder="Enter email">
        <br><br>

        Password:
        <input type="password" placeholder="Enter password">
        <br><br>

        Date of Birth:
        <input type="date">
        <br><br>

        Gender:
        <input type="radio" name="gender"> Male
        <input type="radio" name="gender"> Female
        <br><br>

        Interested In:
        <input type="checkbox"> Coding
        <input type="checkbox"> Sports
        <input type="checkbox"> Music
        <br><br>

        Select Course:
        <select>
            <option>B.Tech CSE</option>
            <option>B.Tech IT</option>
            <option>B.Tech ECE</option>
            <option>BBA</option>
        </select>
        <br><br>

        Address:
        <br>
        <textarea rows="3" cols="25"
        placeholder="Enter your address"></textarea>
        <br><br>

        <input type="submit" value="Submit">
        <input type="reset" value="Clear">

    </form>

</body>
</html>

