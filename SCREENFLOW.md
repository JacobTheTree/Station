```mermaid
---
title: Screen Flow
---
flowchart TD

startup[Startup Screen] --> Graph[Graph that shows data]
Graph --> |Click| Menu
Menu --> DeviceInfo[Device Info]
DeviceInfo --> Info["DeviceName<br> AreaID<br> Serial Number <br> Network <br> Version <br>"]
Menu --> DeviceSettings[Device Settings]    
DeviceSettings --> settings[device Units <br> display timer]
settings --> BatterySettings[low power thresh <br> update Rate <br> low power update rate]
settings --> graphSettings[graph type <br> Displayed info]
Menu --> CurrentData[Shows Data and Analytics]
Menu --> ReturnGraphs[Return To Graphs]
ReturnGraphs --> Graph

```