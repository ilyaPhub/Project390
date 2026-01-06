<!DOCTYPE html>
<html lang = "uk">
<head>
<meta charset = "UTF-8">
<meta name = "viewport" content = "width=device-width, initial-scale=1.0">
<title>Український Борщ | Рецепт< / title>
<link href = "https://fonts.googleapis.com/css2?family=Merriweather:ital,wght@0,300;0,700;1,400&family=Open+Sans:wght@400;600&display=swap" rel = "stylesheet">

<style>
/* --- Змінні та Базові стилі --- */
    :root{
        --primary - color: #a82020;
        --primary - dark: #8a1a1a;
        --accent - color: #ffdab9;
        --text - color: #2c3e50;
        --bg - color: #f7f3e8;
}

* {
    box - sizing: border - box;
    margin : 0;
    padding : 0;
}

body{
    font - family: 'Open Sans', sans - serif;
    background - color: var(--bg - color);
    color: var(--text - color);
    line - height: 1.6;
    overflow - x: hidden; /* Приховуємо горизонтальний скрол від анімацій */
}

h1, h2, h3{
    font - family: 'Merriweather', serif;
    color: var(--primary - color);
}

/* =========================================
   РОЗДІЛ АНІМАЦІЙ (KEYFRAMES)
   ========================================= */

   /* Поява знизу вгору */
    @keyframes fadeInUp{
        from {
            opacity : 0;
            transform: translate3d(0, 40px, 0);
        }
        to {
            opacity : 1;
            transform: translate3d(0, 0, 0);
        }
}

/* Поява зверху вниз (для шапки) */
@keyframes slideDown{
    from {
        transform: translate3d(0, -100 %, 0);
    }
    to {
        transform: translate3d(0, 0, 0);
    }
        }

            /* Просте проявлення */
        @keyframes fadeIn{
            from { opacity : 0; } to { opacity : 1; }
    }

        /* Повільне збільшення фото при завантаженні */
        @keyframes slowZoomOut{
            from { transform: scale(1.15); }
            to { transform: scale(1); }
    }

        /* Пульсація для акцентів */
                @keyframes pulseSoft{
                    0 % { transform: scale(1); box - shadow: 0 0 0 0 rgba(168, 32, 32, 0.4); }
                    70 % { transform: scale(1.02); box - shadow: 0 0 0 10px rgba(168, 32, 32, 0); }
                    100 % { transform: scale(1); box - shadow: 0 0 0 0 rgba(168, 32, 32, 0); }
            }

                /* Обертання (для помідорки) */
                @keyframes spin{
                    from { transform: rotate(0deg); }
                    to { transform: rotate(360deg); }
            }

                /* Поява зліва (для списків) */
                        @keyframes slideInLeft{
                            from {
                                opacity : 0;
                                transform: translate3d(-30px, 0, 0);
                            }
                            to {
                                opacity : 1;
                                transform: translate3d(0, 0, 0);
                            }
                    }


                        /* =========================================
                           ОСНОВНІ СТИЛІ ТА ЗАСТОСУВАННЯ АНІМАЦІЙ
                           ========================================= */

                           /* --- Шапка --- */
                                .site - header{
                                    background - color: var(--primary - color);
                                    color: white;
                                    text - align: center;
                                    padding: 20px;
                                    box - shadow: 0 4px 6px rgba(0,0,0,0.2);
                                    position: sticky;
                                    top : 0;
                                    z - index: 100;
                                    /* Анімація шапки */
                                    animation: slideDown 0.8s ease - out forwards;
                            }

                                .logo{
                                    font - size: 1.5rem;
                                    font - weight: bold;
                                    letter - spacing: 2px;
                            }

                                /* --- Контейнер та Картка --- */
                                .container{
                                    max - width: 800px;
                                    margin: 40px auto;
                                    padding: 0 15px;
                            }

                                .recipe - card{
                                    background: white;
                                    border - radius: 15px;
                                    overflow: hidden;
                                    box - shadow: 0 10px 25px rgba(0,0,0,0.1);
                                    /* Анімація появи картки */
                                    opacity : 0; /* Спочатку невидима */
                                    animation: fadeInUp 1s ease - out 0.3s forwards; /* Затримка 0.3с */
                            }

                                /* --- Фото --- */
                                .hero - image - container{
                                    overflow: hidden; /* Щоб фото не вилазило при збільшенні */
                                    height: 350px;
                            }

                                .hero - img{
                                    width: 100 %;
                                    height: 100 %;
                                    object - fit: cover;
                                    display: block;
                                    /* Анімація завантаження фото */
                                    animation: slowZoomOut 3s ease - out forwards;
                                    /* Плавний перехід для ховера */
                                    transition: transform 0.5s ease;
                            }

                                /* Ховер ефект для фото */
                                .hero - image - container:hover.hero - img{
                                    transform: scale(1.05); /* Збільшення при наведенні */
                            }


                                /* --- Контент --- */
                                .recipe - content{
                                    padding: 40px;
                            }

                                .main - title{
                                    font - size: 2.2rem;
                                    margin - bottom: 15px;
                                    text - align: center;
                                    /* Анімація заголовка */
                                    opacity : 0;
                                    animation: fadeIn 1s ease - out 0.6s forwards;
                            }

                                .description{
                                    text - align: center;
                                    font - style: italic;
                                    color: #555;
                                    margin - bottom: 30px;
                                    /* Анімація опису */
                                    opacity : 0;
                                    animation: fadeIn 1s ease - out 0.8s forwards;
                            }

                                /* --- Мета дані --- */
                                .meta - data{
                                    display: flex;
                                    justify - content: center;
                                    gap: 30px;
                                    margin - bottom: 30px;
                                    background: #fff5f5;
                                    padding: 15px;
                                    border - radius: 10px;
                                    /* Анімація блоку */
                                    opacity : 0;
                                    animation: fadeInUp 0.8s ease - out 1s forwards;
                            }

                                .meta - item{
                                    display: flex;
                                    flex - direction: column;
                                    align - items: center;
                                    font - weight: bold;
                                    font - size: 0.9rem;
                                    transition: transform 0.3s cubic - bezier(0.175, 0.885, 0.32, 1.275); /* Пружний ефект */
                            }

                                .meta - item.icon{
                                    font - size: 1.5rem;
                                    margin - bottom: 5px;
                                    display: inline - block;
                                    transition: transform 0.3s ease;
                            }

                                /* Ховер для мета-даних (підстрибування) */
                                .meta - item:hover{
                                    transform: translateY(-5px);
                            }
                                .meta - item : hover.icon{
                                   transform: scale(1.2);
                            }


                                .divider{
                                    border : 0;
                                    height: 1px;
                                    background: #eee;
                                    margin: 30px 0;
                                    opacity : 0;
                                    animation: fadeIn 1s ease 1.2s forwards;
                            }

                                /* --- Списки інгредієнтів --- */
                                .ingredients - list{
                                    list - style: none;
                                    margin - top: 20px;
                            }

                                .ingredients - list li{
                                    padding: 10px 15px;
                                    border - bottom: 1px dashed #ddd;
                                    display: flex;
                                    align - items: center;
                                    border - radius: 8px;
                                    transition: all 0.3s ease;
                                    /* Початковий стан для анімації */
                                    opacity : 0;
                            }

                                /* Псевдоелемент для помідорки */
                                .ingredients - list li::before{
                                    content: "🍅";
                                    margin - right: 15px;
                                    font - size: 1.2rem;
                                    display: inline - block;
                                    transition: transform 0.5s ease;
                            }

                                /* Ховер на інгредієнт */
                                .ingredients - list li : hover{
                                    background - color: #fff0f0; /* Підсвітка фону */
                                    transform: translateX(5px); /* Зсув вправо */
                            }

                                /* Крутимо помідорку при ховері */
                                .ingredients - list li : hover::before{
                                    animation: spin 0.8s linear infinite;
                            }

                                /* --- КАСКАДНА АНІМАЦІЯ СПИСКІВ (Staggering) --- */
                                /* Це створює ефект появи елементів один за одним */

                                /* Інгредієнти */
                                .staggered - list li{
                                    animation: slideInLeft 0.6s ease - out forwards;
                            }
                            .staggered - list li : nth - child(1) { animation - delay: 1.3s; }
                            .staggered - list li : nth - child(2) { animation - delay: 1.4s; }
                            .staggered - list li : nth - child(3) { animation - delay: 1.5s; }
                            .staggered - list li : nth - child(4) { animation - delay: 1.6s; }
                            .staggered - list li : nth - child(5) { animation - delay: 1.7s; }
                            .staggered - list li : nth - child(6) { animation - delay: 1.8s; }
                            .staggered - list li : nth - child(7) { animation - delay: 1.9s; }
                            .staggered - list li : nth - child(8) { animation - delay: 2.0s; }

                            /* Кроки приготування */
                            .steps{
                                margin - top: 20px;
                            }
                                .step{
                                    display: flex;
                                    gap: 20px;
                                    margin - bottom: 25px;
                                    opacity : 0; /* Початковий стан */
                            }

                                .staggered - steps.step{
                                    animation: fadeInUp 0.8s ease - out forwards;
                            }
                            .staggered - steps.step:nth - child(1) { animation - delay: 2.2s; }
                            .staggered - steps.step : nth - child(2) { animation - delay: 2.4s; }
                            .staggered - steps.step : nth - child(3) { animation - delay: 2.6s; }
                            .staggered - steps.step : nth - child(4) { animation - delay: 2.8s; }


                            .step - number{
                                background - color: var(--primary - color);
                                color: white;
                                width: 40px;
                                height: 40px;
                                border - radius: 50 %;
                                text - align: center;
                                line - height: 40px;
                                font - weight: bold;
                                flex - shrink: 0;
                                transition: all 0.3s cubic - bezier(0.175, 0.885, 0.32, 1.275);
                                position: relative;
                            }

                                /* Ховер на номер кроку */
                                .step:hover.step - number{
                                    transform: scale(1.15) rotate(10deg);
                                    background - color: var(--primary - dark);
                                    box - shadow: 0 0 15px rgba(168, 32, 32, 0.5);
                            }


                                .step - info h3{
                                    font - size: 1.2rem;
                                    margin - bottom: 5px;
                                    color: #333;
                            }

                                /* --- Порада шефа --- */
                                .chef - tip{
                                    background - color: var(--accent - color);
                                    padding: 20px;
                                    border - radius: 10px;
                                    border - left: 5px solid #ff9f43;
                                    margin - top: 30px;
                                    color: #4a3b2a;
                                    /* Анімація пульсації */
                                    animation: pulseSoft 2s infinite;
                                    opacity : 0;
                                     animation: fadeIn 1s ease 3s forwards, pulseSoft 3s infinite 3s;
                            }

                                /* --- Футер --- */
                                footer{
                                    text - align: center;
                                    padding: 30px;
                                    color: #888;
                                    font - size: 0.9rem;
                                    opacity : 0;
                                    animation: fadeIn 1s ease 3.5s forwards;
                            }


                                /* --- Адаптивність --- */
                                @media(max - width: 600px) {
                                .recipe - content{ padding: 20px; }
                                h1{ font - size: 1.8rem; }
                                .hero - image - container{ height: 250px; }
                                .meta - data{ gap: 15px; }
                                .meta - item{ font - size: 0.8rem; }
                            }
                            < / style>
                                < / head>
                                <body>

                                <header class = "site-header animated-header">
                                <div class = "logo">UKRAINIAN SOUL< / div>
                                < / header>

                                <main class = "container">
                                <article class = "recipe-card animated-card">

                                <div class = "hero-image-container">
                                <img src = "https://upload.wikimedia.org/wikipedia/commons/thumb/9/9f/Borscht_served.jpg/1280px-Borscht_served.jpg" alt = "Червоний борщ" class = "hero-img">
                                < / div>

                                <div class = "recipe-content">
                                <h1 class = "main-title">Борщ: Червоне Золото< / h1>
                                <p class = "description fade-in">
                                Це не просто суп.Це кулінарна симфонія, де кожен інгредієнт грає свою партію.Солодкість буряка, кислинка томатів та насичений м'ясний бульйон створюють магію, яка об'єднує покоління за одним столом.
                                < / p>

                                <div class = "meta-data fade-in-up">
                                <div class = "meta-item pop-on-hover">
                                <span class = "icon">⏱< / span>
                                < span class = "text">90 хв< / span>
                                < / div>
                                <div class = "meta-item pop-on-hover">
                                <span class = "icon">🔥< / span>
                                <span class = "text">Середній< / span>
                                < / div>
                                <div class = "meta-item pop-on-hover">
                                <span class = "icon">🥣< / span>
                                < span class = "text">6 - 8 порцій< / span>
                                < / div>
                                < / div>

                                <hr class = "divider">

                                <section class = "section-block">
                                <h2>Що знадобиться< / h2>
                                <ul class = "ingredients-list staggered-list">
                                <li><span>Свинячі реберця — 600 г< / span>< / li>
                                <li><span>Буряк темний, солодкий — 3 шт.< / span>< / li>
                                <li><span>Картопля — 4 великі шт.< / span>< / li>
                                <li><span>Морква та цибуля — по 1 шт.< / span>< / li>
                                <li><span>Капуста свіжа — пів качана< / span>< / li>
                                <li><span>Томатна паста — 3 ст.л.< / span>< / li>
                                <li><span><strong>Секрет:< / strong> шматочок старого сала< / span>< / li>
                                <li><span>Часник, кріп, оцет(1 ч.л.) < / span > < / li>
                                < / ul>
                                < / section>

                                <section class = "section-block">
                                <h2>Магія приготування< / h2>
                                <div class = "steps staggered-steps">
                                <div class = "step">
                                < div class = "step-number pulse-on-hover">1 < / div >
                                <div class = "step-info">
                                <h3>Основа смаку< / h3>
                                <p>Зваріть бульйон на реберцях(40 хв).Знімайте піну, щоб був прозорим.< / p>
                                < / div>
                                < / div>

                                <div class = "step">
                                < div class = "step-number pulse-on-hover">2 < / div >
                                <div class = "step-info">
                                <h3>Вогняна засмажка< / h3>
                                <p>Обсмажте цибулю та моркву.Додайте тертий буряк, оцет та томатну пасту.Тушкуйте до м'якості.</p>
                                < / div >
                                < / div>

                                <div class = "step">
                                < div class = "step-number pulse-on-hover">3 < / div >
                                <div class = "step-info">
                                <h3>Зустріч в каструлі< / h3>
                                <p>Киньте картоплю в бульйон.Через 10 хв додайте засмажку.< / p>
                                < / div>
                                < / div>

                                <div class = "step">
                                < div class = "step-number pulse-on-hover">4 < / div >
                                <div class = "step-info">
                                <h3>Фінальний акорд< / h3>
                                <p>Додайте капусту(варіть 5 хв).В кінці — перетерте сало з часником.< / p>
                                < / div>
                                < / div>
                                < / div>
                                < / section>

                                <div class = "chef-tip gentle-pulse">
                                <strong>Порада шефа : < / strong> Борщ найсмачніший на другий день!Подавайте зі сметаною та пампушками.
                                < / div>

                                < / div>
                                < / article>
                                < / main>

                                <footer class = "fade-in">
                                <p>Смачного!&copy; 2025 Borscht Lover< / p>
                                < / footer>

                                < / body>
                                < / html>