async function sendTrackType(trackType) {
  try {
    const device = await navigator.bluetooth.requestDevice({
      filters: [{ name: 'ESP32-Pista' }],
      optionalServices: ['12345678-1234-5678-1234-56789abcdef0']
    });

    const server = await device.gatt.connect();
    const service = await server.getPrimaryService('12345678-1234-5678-1234-56789abcdef0');
    const characteristic = await service.getCharacteristic('abcdefab-1234-5678-1234-56789abcdef1');

    const encoder = new TextEncoder();
    await characteristic.writeValue(encoder.encode(trackType));

    console.log("Tipo de pista enviado:", trackType);
  } catch (error) {
    console.error("Erro ao enviar BLE:", error);
  }
}
