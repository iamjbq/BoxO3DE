
#pragma once

#include <Clients/BaseColliderComponent.h>

namespace LmbrCentral
{
    class CapsuleShapeConfig;
} // namespace LmbrCentral

namespace B3
{
    namespace Utils
    {
        Physics::CapsuleShapeConfiguration ConvertFromLmbrCentralCapsuleConfig(
            const LmbrCentral::CapsuleShapeConfig& inputCapsuleConfig, const AZ::Vector3& scale = Physics::ShapeConstants::DefaultScale);
    } // namespace Utils

    namespace ShapeConstants
    {
        static const AZ::Crc32 Box = AZ_CRC_CE("Box");
        static const AZ::Crc32 Capsule = AZ_CRC_CE("Capsule");
        static const AZ::Crc32 Sphere = AZ_CRC_CE("Sphere");
        static const AZ::Crc32 PolygonPrism = AZ_CRC_CE("PolygonPrism");
        static const AZ::Crc32 Cylinder = AZ_CRC_CE("Cylinder");
        static const AZ::Crc32 Quad = AZ_CRC_CE("QuadShape");
    } // namespace ShapeConstants

    /// Component that provides a collider based on geometry from a shape component.
    class ShapeColliderComponent
        : public BaseColliderComponent
    {
    public:
        AZ_COMPONENT(ShapeColliderComponent, "{F754FBDE-2427-4B64-8F28-8A43127B58D9}", BaseColliderComponent);
        static void Reflect(AZ::ReflectContext* context);

        ShapeColliderComponent() = default;

        static void GetProvidedServices(AZ::ComponentDescriptor::DependencyArrayType& provided);
        static void GetRequiredServices(AZ::ComponentDescriptor::DependencyArrayType& required);
        static void GetIncompatibleServices(AZ::ComponentDescriptor::DependencyArrayType& incompatible);

        // BaseColliderComponent
        void UpdateScaleForShapeConfigs() override;
    };
} // namespace B3
