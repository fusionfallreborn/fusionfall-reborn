'use strict';
const { contextBridge, ipcRenderer } = require('electron');

contextBridge.exposeInMainWorld('ffLauncher', {
  getState: () => ipcRenderer.invoke('launcher:getState'),
  inspectSave: () => ipcRenderer.invoke('save:inspect'),
  openSaveFolder: () => ipcRenderer.invoke('save:openFolder'),
  revealSaveFile: () => ipcRenderer.invoke('save:revealFile'),
  createBackup: (label) => ipcRenderer.invoke('save:backup', label),
  restoreBackup: (fileName) => ipcRenderer.invoke('save:restore', fileName),
  exportJson: () => ipcRenderer.invoke('save:exportJson'),
  resetSave: () => ipcRenderer.invoke('save:reset'),
  openInBrowser: () => ipcRenderer.invoke('app:openInBrowser'),
  toggleFullscreen: () => ipcRenderer.invoke('app:toggleFullscreen'),
  minimize: () => ipcRenderer.invoke('app:minimize'),
  toggleMaximize: () => ipcRenderer.invoke('app:toggleMaximize'),
  close: () => ipcRenderer.invoke('app:close'),
  getSettings: () => ipcRenderer.invoke('settings:get'),
  saveSettings: (patch) => ipcRenderer.invoke('settings:save', patch),
  restartServer: () => ipcRenderer.invoke('server:restart'),
  getLogs: () => ipcRenderer.invoke('server:logs'),
  copyText: (text) => ipcRenderer.invoke('app:copyText', text),
  onStatus: (cb) => {
    const fn = (_ev, data) => cb(data);
    ipcRenderer.on('launcher:status', fn);
    return () => ipcRenderer.removeListener('launcher:status', fn);
  },
  onShortcut: (cb) => {
    const fn = (_ev, action) => cb(action);
    ipcRenderer.on('launcher:shortcut', fn);
    return () => ipcRenderer.removeListener('launcher:shortcut', fn);
  },
  onWindowState: (cb) => {
    const fn = (_ev, st) => cb(st);
    ipcRenderer.on('launcher:windowState', fn);
    return () => ipcRenderer.removeListener('launcher:windowState', fn);
  },
});
