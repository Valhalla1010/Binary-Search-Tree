"use strict";


//
//vänta på att DOM ska läsa
document.addEventListener("DOMContentLoaded", function () {
    //
    // Läs SR-kanaler och skapa en lista över kanaler dynamiskt
    let url = "https://api.sr.se/api/v2/channels?size=100&format=json";
         
    fetch(url, { method: 'GET' })
        .then(response => response.text())
        .then(data => {
            var jsonData = JSON.parse(data);
            for (var i = 0; i < jsonData.channels.length; i++) {
                document.getElementById("mainnavlist").innerHTML += "<li id='" + jsonData.channels[i].id + "'>" + '<img src="' + jsonData.channels[i].image + '"width="50" height="50">' + " " + jsonData.channels[i].name + "" + "</li>";
                document.getElementById("searchProgram").innerHTML += "<option value='" + jsonData.channels[i].id + "'>" + jsonData.channels[i].name + "</option>";
            }
        })
        .catch(error => {
            alert('There was an error ' + error);
        });

    //
    // Skapa eventlistener för klicka på sökprogram
    document.getElementById('searchbutton').addEventListener("click", function (e) {
        var kanalid = document.getElementById("searchProgram").value;
        document.getElementById("info").innerHTML = "";
        var baseURL = "https://api.sr.se/api/v2/";

        fetch(`${baseURL}scheduledepisodes?channelid=${kanalid}&format=json`)
            .then(response => response.text())
            .then(data => {
                var jsonData = JSON.parse(data);
                for (var j = 0; j < jsonData.schedule.length; j++) {
                    const start = new Date(parseInt(jsonData.schedule[j].starttimeutc.substr(6)));
                    const { title, description, starttimeutc } = jsonData.schedule[j];
                    document.getElementById("info").innerHTML += `<h1>${title}</h1><h3> ${description}  </h3><p> ${start} </p><hr>`;

                }
            })
            .catch(error => {
                alert('There was an error ' + error);
            });
    })

    let currentAudio; // den används för att hålla reda på det ljuddelement som spelas upp



    // Skapa eventlistener för klick på dynamiskt skapad lista med kanaler i mainnavlist
    document.getElementById('mainnavlist').addEventListener("click", function (e) {
        var channelid = e.target.id;
        let baseURL= "https://api.sr.se/api/v2/channels?size=100&format=json";
        fetch(baseURL, { method: 'GET' })
            .then(response => response.text())
            .then(data => {
                var jsonData = JSON.parse(data);
                for (var k = 0; k < jsonData.channels.length; k++) {
                    if (jsonData.channels[k].id == channelid) {
                        const { name, tagline, liveaudio } = jsonData.channels[k];
                        document.getElementById("info").innerHTML = "";
                        document.getElementById("searchProgram").value = channelid;

                        document.getElementById("info").innerHTML += `<h1>${name}</h1><p> ${tagline}  </p><hr>`;
                        //stoppa tidigare ljud om det finns något
                        if (currentAudio){
                            currentAudio.pause();
                            currentAudio = null;
                        }
                        //spela upp nytt ljud
                        let audio = new Audio(liveaudio.url);
                        audio.play();
                        currentAudio = audio;
                        
                        

                        fetch(`${baseURL}playlists/rightnow?channelid=${channelid}&format=json`).then(resp => resp.text())
                            .then(Data => {
                                var JsonData = JSON.parse(Data);
                                const { previoussong, nextsong } = JsonData.playlist;
                                const nextsongDesc = nextsong ? nextsong.description : 'N/A';

                                document.getElementById("info").innerHTML += `<p>Previoussong: ${previoussong.description}</p><p>Next: ${nextsongDesc}</p>`;
                            })
                    }
                }
            })
            .catch(error => {
                alert('There was an error ' + error);
            });
    })
   
    



})// End of DOM content loaded
