#pragma once

#include <Arduino.h>

// TODO: Move the whole JS to a CDN soon

const char SETTINGS_PAGE[] PROGMEM = R""""(
<!DOCTYPE html>
<html>
<head>
<meta charset="UTF-8">
<title>Clockwise Settings</title>
<meta name="viewport" content="width=device-width, initial-scale=1">
<link rel="stylesheet" href="https://www.w3schools.com/w3css/4/w3.css">
<link rel="stylesheet" href="https://cdnjs.cloudflare.com/ajax/libs/font-awesome/4.7.0/css/font-awesome.min.css">
<link rel="shortcut icon" type="image/x-icon"
  href="https://github.com/jnthas/clockwise/raw/gh-pages/static/images/favicon.png">
</head>

<body>
  <div class="w3-container" style="background-image: linear-gradient(120deg, #155799, #159957);">
    <img class="w3-animate-zoom w3-padding w3-image"
      src="data:image/png;base64,iVBORw0KGgoAAAANSUhEUgAAAOcAAAA4CAYAAAAGnO/aAAABhGlDQ1BJQ0MgcHJvZmlsZQAAKJF9kT1Iw0AcxV/TilIqDnYQcchQxcGCqIijVqEIFUKt0KqDyaVf0KQhSXFxFFwLDn4sVh1cnHV1cBUEwQ8QVxcnRRcp8X9JoUWMB8f9eHfvcfcOEBoVplmhcUDTbTOdTIjZ3KrY/YoQBEQwirDMLGNOklLwHV/3CPD1Ls6z/M/9OXrVvMWAgEg8ywzTJt4gnt60Dc77xFFWklXic+Ixky5I/Mh1xeM3zkWXBZ4ZNTPpeeIosVjsYKWDWcnUiKeIY6qmU76Q9VjlvMVZq9RY6578hZG8vrLMdZpDSGIRS5AgQkENZVRgI06rToqFNO0nfPyDrl8il0KuMhg5FlCFBtn1g//B726twuSElxRJAF0vjvMxDHTvAs2643wfO07zBAg+A1d6219tADOfpNfbWuwI6NsGLq7bmrIHXO4AA0+GbMquFKQpFArA+xl9Uw7ovwXCa15vrX2cPgAZ6ip1AxwcAiNFyl73eXdPZ2//nmn19wMblHKELbNVEQAAAAZiS0dEAP8A/wD/oL2nkwAAAAlwSFlzAAAuIwAALiMBeKU/dgAAAAd0SU1FB+cEAgwqMNi06jEAAAAZdEVYdENvbW1lbnQAQ3JlYXRlZCB3aXRoIEdJTVBXgQ4XAAAPeklEQVR42u2de7jVVZnHP+8+Fw54RAFJYLgYpKGGWopGHJmAZyClNPOCYJn0FKaNqM8Mo073mryFjxCOaCSjOOXdUixEMLUSQxkcFJXBAAVBAUFAOMC57O/88Vs7Npvfde/N4XjO7/s859GHva7vWt+13vWud70/o8yQlAFOBgYDxwP9gR5AZ6ASaAS2A+8Bq4FlwIvAEjMTKVKkKCshaySNk/Q7SbtVHOolPSzpPElVqVRTpCiNlH0lTXXEKid2SLpRUs9UyilSJCNlN0m368CjSdLPJXVOpZ4iRTQxL5G0Uy2LrZLOS6WfIoU/KQ+XNEcHF/dL6piORor2AItJzGOAp4HeraDNq4DhZrYmHb4U7ZqckgYDzwHF7Fjv4l2XrAe2ALuBGqAr0BP4BHBkEeV+ANSZ2evpEKZor6rsKZIaEqqeiyVdI6lXzDr6Svq+pKUJ69kuaWA6SinaIzEHJDD8NEt6zKm/pdR5gqT5CQi6SVKPdLRStBu1VlItnudOvxhlLAPGm9mrZVwYTgXuBeKQfTlwgpk1hpQ3EBgU0P/XzWxZG1hMOwFjAn7eYWZz28GG8hWgImCcHzGz5rbQyUdi7pY/P4BtqJD0y5g76K8jyro2JO9/tJGJ2S+kj2+2E21vR4gMPnJW/oxPBy8CvhKRbw8wzswmH7At3azZzCYCE4BsRPLxkkanilCKtoRMATEPBWZE5GkAzjazB1tE7za7GzgnBkF/JakyHdIUbZKcwE+AQ8M0B+BiM5vXogdjs8eBb0Qk6w38OB3SFG2OnJK6A1dGpL/ZzB4o4izwaUmfkzS02BcnZnZPjF39Mkkd0mFN0dZ2zsmEOyW8YmbXFlnPb4Dngb8Ah5fQ3quBdSG/dwGuS4c1RVtApdvZKoBvR6SdcLAba2Z7JI11JA/CJcCP0qFtl3gOzwPND9mPJDmBL0ecNR80syWtocFm9ryk54B/9Pl5C/CKpBoz253O1fYFMxvTFtXasRHpWpuh5Zq8/9+JF+bkTOBIMzsrJWaKNqPWAmeEpHmhtTmYm9kiSYuA2cBdQEMafyhFmyOnpBOB2pA097XStg9JCZmiLSMDnBaR5tFWer5IiZmizau1nwr5fZ2ZrUvFtBcu9GctnlUwd2fbCNQDO8u1aEiqxjPSdcC74mrEew+7w8yy6UgcsPGtcuPbAc+JXnhecfVmVl9kmTWuzOq8sdzlxlJh5BwQUu6ydLhAkuE9Cp8IXIZ3V1vBXoNaFmgCNki6BbjPzDYXWU9f4IfAuW4ByL2ykKtjq6TpwEwz21SGvg0n3PvKgEOAHQG/NwPfMbOdEfXU4V3X5U/Gl8zsFzHaeAPhUTh+ZGYrJc1ypPLDBDNrCJF7b+B7eMbRnNwtr49N7gHBFOD3ZvZBRJsrgGOBG4Dhjpj586UZeNf17QEz2+5XyP+EePLfXqbJ/UZemd0PArmKfpUi6UhJTyV8dL5b0iznqxy3jd0kLXARB+Ngj6Rb3cQq6lWKpJEx+vWypLsj0oyNWnQkLfPJ1yipW0TeHhEyeTNPBolfpUiqlvTrBHLPyf7ckDb3dsEDmmOWt0vSJEfofXbOw0Jks+kAcOU7knbGSLfdzO48yLvlmcDDBF9sB6EDntPG2ZJOj7J2S/o08KcIw1whqp2MVGT/hgNz81RzP7wKfM7tIOfgRe33w+2Sfhu0MwFHuV3ET3M7H7gjpA234f9GM4dLSpBBBi82Vl3CrE3AHwLKPBfPiJrETbUGmAZ8QdJZZtaUK2xNCKOvK9NEf6OISHtvH8ydU9LFCVa+qFXxlJC2neJW4qT40D2KJ+nOKenzMXbMZe4Bdy7Pj0PSZiUNCenjgoh+1ASd1SJ2w0UF6RPtnJKuK3JMrwpo7zgni1LwQL61NsX+Qj4VmFUm+dQAT0vq4qcyA8+6XTApbjOzHUX0bRgwL2JlfwM4rcAAcj2wOeRceldOvSyorxYYGlJXbcjO9VN33g3CpSWOTdBZW3jeZmuBjXiOLrndeRfwS59+Ho13724B5/KFwDedLeEOZ0D0wwWSxufUioaIiVUOTMGLuJcE2w8SMTsCT0aoUrlB2u0Go2OIIQKnDs6TdFpOBXMq1WMRk0/AVjxf4m14H4g6yg329UWo6XXA/IjFYAUwuNDA4/yavw8E2SE+iRdNsfB8e1OMeTRD0jH56qk7f10ckucJM/vfEq3uQcbQ+4Cvm1mTS9fRpZ0GPBZgtZ3NXqeeQnwJeDKvf486rXSpMwAW4kbgNy1iEGoFO2FstdZ9SCkMDZKukNRZUqWkKkldJU2LUIObJX08f6WNSN8g6QJ3pZJvWOks6Z98+tgvwmhSF0N9XpGvKvtdM0haF5L/cZ/078dQ5bKSBhXk/VZE+qN92hdbrZVUG5J2QaFxJk/+fv8+PKSsu0PkOSok34hKvE/xBaF/O9Rqw3akZmCEmRW+itniziFvEPzmNONWxLF5KluQ2pzFizYxt2D3ktMo5ifsU09n+AjbMVcCJ4epymbWuFOatMkzkvnhzBelXqearQdYAt/qBt1itM/qPdmMAXhEslVwTZDqcgjc091snx16iWRvhzx5bCj4zcx2rJF2Zf3jMY9shnfmSNOug7tqYctfvbA5cnNgH/wNLgs6I6yG9QOkz/s17DhonOuVt19XG2GMSfoFcEVA2evMrPdHnW2SrnX3TX74mZl9L3ed4c4YQaR5ysxGh9RT6c4pQeE61+FFNKxw57fakDPfp5I4G0jqB7xVpIhWAyf53rUVoK9UUZNldccsffx+75Vl+twONunKrapYeAirG/BP53No1cBG+t/fyd4aX6/Rr1XxpK+Z1FBzBf2Xm+3T1ylNsvtFfVOACn2C0Xl2pX2Y/2+DmvXnTDbYUmveX1MVbBzYyE13XsodHe/d3yI9pFHr6qFXUBlEnFsCDuLPmqSJQNiVRR8ze6edkPNo4P9CZDrCzJ6JqOsat0P6YRvwMUfK90KMMhPNbGbCPhZLzjXAoDjEzGHzlRpZu5gFflPLmmmoyqonGftMQ4b58T744aFyD9MqFmeuahycfTlbzUl+aRp72dTah+zq/XbGqTI9Sj3N/uS04+hcPXNfcq6/WQO7zeFVsjFiTxlUreED66Px9nzF3xcO/bW5ouFfrYlyO5NWsLISWBSR7BxgeisknB0A/9qoECdxYvMuDZt/jvhVEYvq0hYU5UKCvX980fX8uc/w3QUryOzxiytcTe3a8ezuMrG6yU8xsCzZqk1kGvb/DIc1Xa6up9/PlstPRL7hZ5ur15x+Aw/t/0vVhNnw1cX4v6k2yBwJBctdr3+z5frTU6M4ds5cLBsnvE0XrPn3OnzwZVbxkmexHfST7tW/e/8ADIt1rDSzpZJ2hKhY41ojOYEXJM3Gu/LYUyaiNkX83gOIGomwz1Bk886uYe3th/dGtSVwIbBT0sS4arTVnZmVxp8PZ7wMGZ8jQMUUOmQr/bu44S5Y/wQMecxnfaqCkfPo2mD+a9fq79oRYzf628MN+GyITJt8+2bDRj0jDeoH590LA0aCRV2fZWDYDOm4Z81OWkEn206nISFr7ROPwgvbkg9LZnNuF3owwpp2fCvbNU8r+Ar2IklnBIXGjGutldQr4hJ5Woy2vRSS/z1n4T3EOScE4c9+d4ZRam2E5TfKoWKmuzaIrblIWpjwgr1Z0lGSMpLWFuHMURvRppKCSrtPkNwT01Xzlrx8YRbpulIn+7lxvRZaCTmfDWjnZkmPF3qcJCBnhfNYCcK2MH9Z5+0TRoKFMUncIGlAGcn5N0mXxvBeuTPJoiDpHxL6HD+Tl3dyQnJ+LUZ7ivGt9Qusfpikbzjf30APqrz080LSTY3R7mF+VzT5k3J7hHA+00qIWRfRzreK3Tld2usjyl/jVlgr2EVGRUwOSRqVl2dEBFne9yOoq6t7QnK+6fJdHoOgM+IS1JX5RExyZZ0PcS5vtaQtMfNujhPytAj3ve5uB68LKG9WmBaUl+5rEdrCmJA25+bbRjdPK/wS3RwhoKWtgJg1EZfgkvTDEsnZO4YK2CTpdbdi/lHSqhgTbH2+2i2pg/tKWpTDwx8dqb4qaarzU95UOFnj+NY6Mv1zDIL+ZwKCdpVUH6P/awonXsTkz8cXY7YlKTn/kEegBZL6Oxnl/v4SUt5rBYvUWxHzZZ6kL0jqI+lYSd+W9JpP2g1Oq7DCVSRq0G48yOScEdG+LX4rbFLHd0n/rvKiWdJQn3pOTvhUKX8XGp+UnHlpJ8UY6+kJCPpfMdo8xidflxheS6vjfmYjoYfQiAC5rpW03JEk9AhQUN4ZZZ4zQws7d2uMSTH2IBHz6zE69LNSDEJ56asiXlIkxQ9C1MIrinzJsKHAtS/Re05JV8Wod1ocgjpXuLBjUX3+C5eY9oMchiWYI0nIuaLEMa0rQvuMixv9OneoM3pEPTQd3cLEPDuGqrm2VGttQZ4Okn5bopCzzikh6txWDEGzks4qlpwuz7/EqPfWmAS9KaSMq0PyHReSb0lCC3IsckqaWOK43hvShiklln1boLwlXRSjgN2SLmghYk6I+a5yVEgZRUVCcCb/i11/k+IdSZ9N0M+hMZ3E87E4N3lV5Pc53fkmiqC3RBHULWabA85bR0QsTq+XwwiZgJwZd+Yr5h3trHyNJWQz+bCIq6IL43SytXw8d2bMjv13RFmXO4OE39/kGG3p7Ej6Sozd7GlJowNN49ETfJyzrobhBUlj8utwhqy3A/r4XES9k0Pkk/ubFKP9V/jkmx5TM1pbkO/hIuS3PKT9NQHW2iudsS5qrj8s751v3LYc5oxv70aUvdJdcx3u49fkf4Yg2WfnLzKzV8rpZID32fmjYySP/Ox8mReNI5xcugO5c9QOYAOwymxf/80S6ukDfBzvVYfhPc7dCKyOCi6Voih593Xj2gXv9U4D3gugDU7mu0souz/eu80unocR9XieZmvN7L1iChwgaWcCa+Tjkj5ZooBOlDQ/gSqwSVKPdGqlaI+rySkJPUBy56BrJfVK4NnyA3nRypJgm6SB6SilaKuIY4UbjBfnplMR5b8LrHL/3YIX1qMjXsiSnnhhLT5WRLkfAHWt7RsuKVK0KDkdQY/Be0nfGh5er8R7V7kmHb4UKfi79WmODi7ui/O6IEWK9krSSxIYisqFrQqJsJ0iRYq9BO3mnKMPNJqcS1TnVOopUiQjaV/n3lVfZlJ+KOmG9JokRYrSSVoj6ULni7qrSELulPSQe/hdlUo1RXuHHQCiZvAikw8GjsfzcumBF/W8Cu/bhNvwos+txvMwehF4Of0gbooUe/H/giwrLYVKpfgAAAAASUVORK5CYII=" alt="Logo"
      style="width:20%">
  </div>

  <div class="w3-bar w3-black w3-medium">
    <div id="fw-version" class="w3-bar-item w3-black w3-hover-red"><i class="fa fa-code-fork"></i></div>
    <div id="ssid" class="w3-bar-item w3-hover-blue w3-right"><i class="fa fa-wifi"></i></div>
    <div class="w3-bar-item w3-button w3-hover-yellow w3-right" onclick="restartDevice();"><i class='fa fa-power-off'></i> <span id="restart-btn">Restart</span></div>
    <div id="status" role="status" class="w3-bar-item w3-green" style="display:none"><i class='fa fa-floppy-o'></i> <span id="status-text">Saved! Restart your device</span></div>
    <div class="w3-bar-item w3-button w3-hover-yellow w3-right" onclick="toggleLanguage();">
      <i class='fa fa-language'></i> <span id="lang-btn">中文</span>
    </div>
  </div>

  <div class="w3-row-padding w3-padding">
    <div id="base" class="w3-col s3 m3 s12" style="display: none;">
      <div class="w3-card-4 w3-margin-bottom">
        <header class="w3-container w3-blue-gray">
          <h4 id="title">{{TITLE}}</h4>
        </header>
        <div class="w3-container">
          <p style="min-height: 45px;" id="description">{{DESCRIPTION}}</p>
          <hr>
          <div class="w3-row w3-section">
            <div class="w3-col" style="width:50px"><i id="icon" class="w3-xxlarge w3-text-dark-grey fa"></i>
            </div>
            <div class="w3-rest" id="formInput">
              {{FORM_INPUT}}
            </div>
          </div>
        </div>
        <button id="cardButton" class="w3-button w3-block w3-light-blue">{{SAVE_BUTTON}}</button>
      </div>
    </div>
  </div>
  <script>
    // Language pack definition
    const i18n = {
      en: {
        // Page title and navigation
        title: "Clockwise Settings",
        restart: "Restart",
        saved: "Saved! Restart your device",
        saveFailed: "Save failed. Check the connection and try again.",
        restarting: "Restarting…",
        restartFailed: "Restart request failed.",
        loadFailed: "Could not load settings. Check the connection and reload.",
        min: "Min value", max: "Max value",
        
        // Configuration items translation
        displayBright: {
          title: "Display Bright",
          description: "0 = dark (display off) / 255 = super bright | Value: <strong><output id='rangevalue'></output></strong>",
          save: "Save"
        },
        use24hFormat: {
          title: "Use 24h format?",
          description: "Changes the hour format to show 20:00 instead of 8:00PM",
          save: "Save"
        },
        swapBlueGreen: {
          title: "Swap Blue/Green pins?",
          description: "Swap Blue and Green pins because the panel is RBG instead of RGB",
          save: "Save"
        },
        swapBlueRed: {
          title: "Swap Blue/Red pins?",
          description: "Swap Blue and Red pins",
          save: "Save"
        },
        timeZone: {
          title: "Timezone",
          description: "Consult your TZ identifier <a href='https://en.wikipedia.org/wiki/List_of_tz_database_time_zones'>here.</a> Examples: America/Sao_Paulo, Europe/Lisbon",
          save: "Save"
        },
        ntpServer: {
          title: "NTP Server",
          description: "Configure your preferred NTP Server. You can use one of the <a href='https://www.ntppool.org'>NTP Pool Project</a> pools or a local one.",
          save: "Save"
        },
        autoBright: {
          title: "Automatic Bright",
          description: "Inform the values read by the LDR when the room is dark (min value) and bright (max value). Range 0 - 4095",
          save: "Save"
        },
        ldrPin: {
          title: "LDR Pin",
          description: "The GPIO pin where the LDR is connected to. Use just the numeric value (default: 35) | <a href='#' onclick='readPin(ldrPin.value);'>Read Pin: </a><strong id='ldrPinRead'>0</strong>",
          save: "Save"
        },
        canvasFile: {
          title: "[Canvas] Description file",
          description: "Name of the description file to be rendered without extension.",
          save: "Save",
          exclusive: "cw-cf-0x07"
        },
        canvasServer: {
          title: "[Canvas] Server Address",
          description: "Server address where the description files are located. Change this to test it locally.",
          save: "Save",
          exclusive: "cw-cf-0x07"
        },
        manualPosix: {
          title: "Posix Timezone String",
          description: "To avoid remote lookups, provide a Posix string that corresponds to your timezone. Leave empty to obtain this automatically from the server. <a href=\"https://github.com/nayarsystems/posix_tz_db/blob/master/zones.csv\">Click here for a list.</a>",
          save: "Save"
        },
        displayRotation: {
          title: "Rotation",
          description: "Rotation of the matrix display.",
          save: "Save"
        },
        driver: {
          title: "Matrix Shift Driver",
          description: "Hardware-specific chips used to drive matrix modules (default: SHIFTREG).",
          save: "Save"
        },
        i2cSpeed: {
          title: "I2S Speed",
          description: "I2S clock speed selector (default: HZ_8M).",
          save: "Save"
        },
        ePin: {
          title: "E Pin",
          description: "E pin is Address Line E used for 64-row LED panels to select specific rows (default: 18).",
          save: "Save"
        },
        yep: "Yep"
      },
      
      zh: {
        // Page title and navigation
        title: "Clockwise 设置",
        restart: "重启",
        saved: "已保存！请重启设备",
        saveFailed: "保存失败，请检查连接后重试。",
        restarting: "正在重启…",
        restartFailed: "重启请求失败。",
        loadFailed: "无法加载设置，请检查连接并刷新页面。",
        min: "最小值", max: "最大值",
        
        // Configuration items translation
        displayBright: {
          title: "显示亮度",
          description: "0 = 最暗（关闭显示）/ 255 = 最亮 | 当前值: <strong><output id='rangevalue'></output></strong>",
          save: "保存"
        },
        use24hFormat: {
          title: "使用24小时制？",
          description: "将时间格式从 8:00PM 改为 20:00",
          save: "保存"
        },
        swapBlueGreen: {
          title: "交换蓝/绿引脚？",
          description: "交换蓝色和绿色引脚，因为面板是RBG而不是RGB",
          save: "保存"
        },
        swapBlueRed: {
          title: "交换蓝/红引脚？",
          description: "交换蓝色和红色引脚",
          save: "保存"
        },
        timeZone: {
          title: "时区",
          description: "参考您的时区标识符 <a href='https://en.wikipedia.org/wiki/List_of_tz_database_time_zones'>这里。</a> 示例: America/Sao_Paulo, Europe/Lisbon",
          save: "保存"
        },
        ntpServer: {
          title: "NTP 服务器",
          description: "配置您偏好的NTP服务器。您可以使用 <a href='https://www.ntppool.org'>NTP Pool Project</a> 的服务器池或本地服务器。",
          save: "保存"
        },
        autoBright: {
          title: "自动亮度",
          description: "告知LDR在房间黑暗（最小值）和明亮（最大值）时读取的数值。范围 0 - 4095",
          save: "保存"
        },
        ldrPin: {
          title: "LDR 引脚",
          description: "LDR连接的GPIO引脚。仅使用数字值（默认：35） | <a href='#' onclick='readPin(ldrPin.value);'>读取引脚: </a><strong id='ldrPinRead'>0</strong>",
          save: "保存"
        },
        canvasFile: {
          title: "[Canvas] 描述文件",
          description: "要渲染的描述文件名称（不带扩展名）。",
          save: "保存",
          exclusive: "cw-cf-0x07"
        },
        canvasServer: {
          title: "[Canvas] 服务器地址",
          description: "描述文件所在的服务器地址。修改此地址进行本地测试。",
          save: "保存",
          exclusive: "cw-cf-0x07"
        },
        manualPosix: {
          title: "Posix 时区字符串",
          description: "为了避免远程查询，提供与您时区对应的Posix字符串。留空将自动从服务器获取。<a href=\"https://github.com/nayarsystems/posix_tz_db/blob/master/zones.csv\">点击这里查看列表。</a>",
          save: "保存"
        },
        displayRotation: {
          title: "旋转",
          description: "矩阵显示屏的旋转角度。",
          save: "保存"
        },
        driver: {
          title: "矩阵移位驱动器",
          description: "用于驱动矩阵模块的特定硬件芯片（默认：SHIFTREG）。",
          save: "保存"
        },
        i2cSpeed: {
          title: "I2S 时钟频率",
          description: "I2S时钟速度选择器（默认：HZ_8M）。",
          save: "保存"
        },
        ePin: {
          title: "E 引脚",
          description: "E引脚是用于64行LED面板的地址线E，用于选择特定行（默认：18）。",
          save: "保存"
        },
        yep: "是"
      }
    };

    let currentLang = getInitialLanguage();
    let statusKey = 'saved';
    let statusTimer;

    function getInitialLanguage() {
      try {
        const saved = localStorage.getItem('lang');
        if (saved === 'en' || saved === 'zh') return saved;
      } catch (e) {
        // Storage may be unavailable in a captive portal or private window.
      }
      return /^zh/i.test(navigator.language || navigator.userLanguage) ? 'zh' : 'en';
    }

    // Get translation text with error handling
    function t(key, defaultText = '') {
      try {
        if (!key || typeof key !== 'string') {
          console.warn('Invalid translation key:', key);
          return defaultText || '';
        }
        
        const keys = key.split('.');
        let value = i18n[currentLang];
        
        if (!value) {
          console.warn('Language not found, fallback to English:', currentLang);
          value = i18n['en'];
        }
        
        for (let k of keys) {
          if (value && typeof value === 'object') {
            value = value[k];
          } else {
            console.warn('Translation key not found:', key);
            return defaultText || key;
          }
        }
        return value !== undefined ? value : (defaultText || key);
      } catch (e) {
        console.error('Translation error for key:', key, e);
        return defaultText || key;
      }
    }

    // Validate translations - check if all English keys have Chinese translations
    function validateTranslations() {
      try {
        const enKeys = getAllKeys(i18n.en);
        const zhKeys = getAllKeys(i18n.zh);
        
        const missing = enKeys.filter(key => !zhKeys.includes(key));
        if (missing.length > 0) {
          console.warn('Missing Chinese translations:', missing);
        }
        
        const extra = zhKeys.filter(key => !enKeys.includes(key));
        if (extra.length > 0) {
          console.info('Extra Chinese keys (may be intentional):', extra);
        }
        
        return { missing, extra };
      } catch (e) {
        console.error('Translation validation error:', e);
        return { missing: [], extra: [] };
      }
    }

    // Helper function to get all nested keys from an object
    function getAllKeys(obj, prefix = '') {
      const keys = [];
      for (const key in obj) {
        if (obj.hasOwnProperty(key)) {
          const fullKey = prefix ? `${prefix}.${key}` : key;
          if (typeof obj[key] === 'object' && obj[key] !== null) {
            keys.push(...getAllKeys(obj[key], fullKey));
          } else {
            keys.push(fullKey);
          }
        }
      }
      return keys;
    }

    function toggleLanguage() {
      currentLang = currentLang === 'en' ? 'zh' : 'en';
      try {
        localStorage.setItem('lang', currentLang);
      } catch (e) {
        // Keep the selection for this page even when persistence is blocked.
      }
      applyLanguage();
    }

    function applyLanguage() {
      document.documentElement.lang = currentLang;
      document.title = t('title');
      document.getElementById('lang-btn').textContent = currentLang === 'en' ? '中文' : 'English';
      document.getElementById('restart-btn').textContent = t('restart');
      document.getElementById('status-text').textContent = t(statusKey);

      // Translate in place so offline switches never replace edited controls.
      const reading = document.getElementById('ldrPinRead');
      document.querySelectorAll('[data-property]').forEach(card => {
        const key = card.dataset.property;
        document.getElementById('title-' + key).textContent = t(key + '.title');
        document.getElementById('description-' + key).innerHTML = t(key + '.description');
        document.getElementById('cardButton-' + key).textContent = t(key + '.save');
        const label = card.querySelector('label');
        if (label) label.textContent = ' ' + t('yep');
        const text = card.querySelector('input[type=text]');
        if (text) text.placeholder = t(key + '.title');
      });
      if (reading) document.getElementById('ldrPinRead').textContent = reading.textContent;
      const bright = document.getElementById('bright');
      if (bright) {
        document.getElementById('rangevalue').value = bright.value;
        document.getElementById('autoBrightMin').placeholder = t('min');
        document.getElementById('autoBrightMax').placeholder = t('max');
      }
    }

    // Add keyboard shortcut for language toggle (Ctrl+L)
    document.addEventListener('keydown', (e) => {
      if (e.ctrlKey && e.key === 'l') {
        e.preventDefault();
        toggleLanguage();
      }
    });


    function createCards(settings) {
      const cards = [
        {
          formInput: "<input class='w3-input w3-border slider' type='range' min='0' max='255' data-setting='displaybright' id='bright' oninput='rangevalue.value=value'>",
          icon: "fa-adjust",
          save: "updatePreference('displayBright', bright.value)",
          property: "displayBright"
        },
        {
          formInput: "<input class='w3-check' type='checkbox' id='use24h' " + (settings.use24hformat == '1' ? "checked" : "") + "><label for='use24h'></label>",
          icon: "fa-clock-o",
          save: "updatePreference('use24hFormat', Number(use24h.checked))",
          property: "use24hFormat"
        },
        {
          formInput: "<input class='w3-check' type='checkbox' id='swapBG' " + (settings.swapbluegreen == '1' ? "checked" : "") + "><label for='swapBG'></label>",
          icon: "fa-random",
          save: "updatePreference('swapBlueGreen', Number(swapBG.checked))",
          property: "swapBlueGreen"
        },
        {
          formInput: "<input class='w3-check' type='checkbox' id='swapBR' " + (settings.swapbluered == '1' ? "checked" : "") + "><label for='swapBR'></label>",
          icon: "fa-random",
          save: "updatePreference('swapBlueRed', Number(swapBR.checked))",
          property: "swapBlueRed"
        },
        {
          formInput: "<input id='tz' class='w3-input w3-light-grey' name='tz' type='text' data-setting='timezone'>",
          icon: "fa-globe",
          save: "updatePreference('timeZone', tz.value)",
          property: "timeZone"
        },
        {
          formInput: "<input id='ntp' class='w3-input w3-light-grey' name='ntp' type='text' data-setting='ntpserver'>",
          icon: "fa-server",
          save: "updatePreference('ntpServer', ntp.value)",
          property: "ntpServer"
        },
        {
          formInput: "<input id='autoBrightMin' class='w3-input w3-light-grey w3-cell w3-margin-right' name='autoBrightMin' style='width:45%;' type='number' min='0' max='4095' data-setting='autobrightmin'>" +
                     "<input id='autoBrightMax' class='w3-input w3-light-grey w3-cell' name='autoBrightMax' style='width:45%;' type='number' min='0' max='4095' data-setting='autobrightmax'>",
          icon: "fa-sun-o",
          save: "updatePreference('autoBright', autoBrightMin.value.padStart(4, '0') + ',' + autoBrightMax.value.padStart(4, '0'))",
          property: "autoBright"
        },
        {
          formInput: "<input id='ldrPin' class='w3-input w3-light-grey' name='ldrPin' type='number' min='0' max='39' data-setting='ldrpin'>",
          icon: "fa-microchip",
          save: "updatePreference('ldrPin', ldrPin.value)",
          property: "ldrPin"
        },
        {
          formInput: "<input id='descFile' class='w3-input w3-light-grey' name='descFile' type='text' data-setting='canvasfile'>",
          icon: "fa-file-image-o",
          save: "updatePreference('canvasFile', descFile.value)",
          property: "canvasFile",
          exclusive: "cw-cf-0x07"
        },
        {
          formInput: "<input id='serverAddress' class='w3-input w3-light-grey' name='serverAddress' type='text' data-setting='canvasserver'>",
          icon: "fa-server",
          save: "updatePreference('canvasServer', serverAddress.value)",
          property: "canvasServer",
          exclusive: "cw-cf-0x07"
        },
        {
          formInput: "<input id='posixString' class='w3-input w3-light-grey' name='posixString' type='text' data-setting='manualposix'>",
          icon: "fa-globe",
          save: "updatePreference('manualPosix', posixString.value)",
          property: "manualPosix"
        },
        {
          formInput: "<select name='rotation' id='rotation'><option value='0'" + (settings.displayrotation == 0 ? " selected='selected'" : "") + ">0</option><option value='1'" + (settings.displayrotation == 1 ? " selected='selected'" : "") + ">90</option><option value='2'" + (settings.displayrotation == 2 ? " selected='selected'" : "") + ">180</option><option value='3'" + (settings.displayrotation == 3 ? " selected='selected'" : "") + ">270</option></select>",
          icon: "fa-rotate-right",
          save: "updatePreference('displayRotation', rotation.value)",
          property: "displayRotation"
        },
        {
          formInput: "<select name='driver' id='driver'><option value='0'" + (settings.driver == 0 ? " selected='selected'" : "") + ">SHIFTREG</option><option value='1'" + (settings.driver == 1 ? " selected='selected'" : "") + ">FM6124</option><option value='2'" + (settings.driver == 2 ? " selected='selected'" : "") + ">FM6126A</option><option value='3'" + (settings.driver == 3 ? " selected='selected'" : "") + ">ICN2038S</option><option value='4'" + (settings.driver == 4 ? " selected='selected'" : "") + ">MBI5124</option><option value='5'" + (settings.driver == 5 ? " selected='selected'" : "") + ">DP3246</option></select>",
          icon: "fa-microchip",
          save: "updatePreference('driver', driver.value)",
          property: "driver"
        },
        {
          formInput: "<select name='speed' id='speed'><option value='8000000'" + (settings.i2cspeed == 8000000 ? " selected='selected'" : "") + ">HZ_8M</option><option value='16000000'" + (settings.i2cspeed == 16000000 ? " selected='selected'" : "") + ">HZ_16M</option><option value='20000000'" + (settings.i2cspeed == 20000000 ? " selected='selected'" : "") + ">HZ_20M</option></select>",
          save: "updatePreference('i2cSpeed', speed.value)",
          icon: "fa-microchip",
          property: "i2cSpeed"
        },
        {
          formInput: "<input id='E_pin' class='w3-input w3-light-grey' name='E_pin' type='number' min='0' max='32' data-setting='e_pin'>",
          icon: "fa-microchip",
          save: "updatePreference('E_pin', E_pin.value)",
          property: "ePin"
        }
      ];

      const base = document.getElementById('base');
      cards.forEach(c => {
        if (c.exclusive && c.exclusive !== settings.clockface_name) return;
        const clone = base.cloneNode(true);
        clone.id = c.property + '-card';
        clone.dataset.property = c.property;
        clone.removeAttribute('style');
        clone.querySelector('[id=formInput]').innerHTML = c.formInput;
        clone.querySelector('[id=icon]').classList.add(c.icon);
        clone.querySelector('[id=cardButton]').setAttribute('onclick', c.save);
        clone.querySelectorAll('[data-setting]').forEach(input => {
          input.value = settings[input.dataset.setting] || '';
        });
        for (const id of ['title', 'description', 'formInput', 'icon', 'cardButton']) {
          clone.querySelector('#' + id).id += '-' + c.property;
        }
        base.before(clone);
      });

      document.getElementById('ssid').append(' ' + (settings.wifissid || ''));
      document.getElementById('fw-version').append(' Firmware v' + (settings.cw_fw_version || ''));
      applyLanguage();
    }

    function showStatus(key, failed = false) {
      statusKey = key;
      const status = document.getElementById('status');
      clearTimeout(statusTimer);
      status.classList.toggle('w3-red', failed);
      status.classList.toggle('w3-green', !failed);
      document.getElementById('status-text').textContent = t(key);
      status.style.display = 'block';
      if (!failed) statusTimer = setTimeout(() => { status.style.display = 'none'; }, 2500);
    }

    function updatePreference(key, value) {
      const xhr = new XMLHttpRequest();
      xhr.open('POST', '/set?' + key + '=' + value);
      xhr.timeout = 10000;
      xhr.onloadend = () => {
        const ok = xhr.status >= 200 && xhr.status < 300;
        showStatus(ok ? 'saved' : 'saveFailed', !ok);
      };
      xhr.send();
    }

    function splitHeaders(request) {
      const settings = Object.create(null);
      for (const line of request.getAllResponseHeaders().split(/\r?\n/)) {
        const colon = line.indexOf(':');
        if (colon > 2 && /^x-/i.test(line)) {
          settings[line.slice(2, colon).toLowerCase()] = line.slice(colon + 1).trim();
        }
      }
      return settings;
    }

    function requestGet(path, cb) {
      const xhr = new XMLHttpRequest();
      xhr.open('GET', path);
      xhr.timeout = 10000;
      xhr.onloadend = () => {
        if (xhr.status === 200 || xhr.status === 204) cb(xhr);
        else if (path === '/get') showStatus('loadFailed', true);
        else document.getElementById('ldrPinRead').textContent = '—';
      };
      xhr.send();
    }

    function readPin(pin) {
      requestGet("/read?pin=" + pin, (req) => {
        var headers = splitHeaders(req);
        document.getElementById("ldrPinRead").textContent = headers.pin;
      });  
    }

    function begin() {
      applyLanguage();
      if (['localhost', '127.0.0.1'].includes(location.hostname)) validateTranslations();
      requestGet("/get", (req) => {
        createCards(splitHeaders(req));
      });
    }

    function restartDevice() {
      const xhr = new XMLHttpRequest();
      xhr.open('POST', '/restart');
      xhr.timeout = 10000;
      xhr.onloadend = () => {
        if (xhr.status < 200 || xhr.status >= 300) showStatus('restartFailed', true);
      };
      showStatus('restarting');
      xhr.send();
    }

    begin();

  </script>
</body>
</html>
)"""";
