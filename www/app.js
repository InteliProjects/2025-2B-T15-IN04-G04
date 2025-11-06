async function sendTrackType(trackType) {
  try {
    const device = await navigator.bluetooth.requestDevice({
      filters: [{ name: 'ESP32-CarSensor' }],
      optionalServices: ['181A']
    });

    const server = await device.gatt.connect();
    const service = await server.getPrimaryService('181A');
    const characteristic = await service.getCharacteristic('2A57');

    const encoder = new TextEncoder();
    await characteristic.writeValue(encoder.encode(trackType));

    console.log("Tipo de pista enviado:", trackType);
  } catch (error) {
    console.error("Erro ao enviar BLE:", error);
  }
}
