const fetch = require('fetch');

fetch('http://localhost:3000/users-list')
  .then(response => response.json())
  .then(usersList => {
    console.log(usersList.data);
    // Write an action that you want you want to perform with the response
  })
  .catch(error => {
    console.log(error);
    // Handle the error in case the request is not successfull
  });